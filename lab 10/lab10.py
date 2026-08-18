import json
from notopenai import NotOpenAI
import csv
from io import StringIO

API_KEY = "qpn0N7wuUJDJk1rwhZRk"
CLIENT = NotOpenAI(api_key=API_KEY)

def get_response(prompt):
    chat_completion = CLIENT.chat.completions.create(
    messages=[
        {
            "role": "user",
            "content": prompt,
        }
    ],
    model="gpt-3.5-turbo",
)
    
    response_str = chat_completion.choices[0].message.content
    return response_str

def check_result(generated_code, test_cases):
    exec(generated_code, globals())  # Execute the generated code dynamically
    function_name = generated_code.split('(')[0].split()[-1]  # Extract function name
    passed = 0
    failed = 0

    for i, test_case in enumerate(test_cases, 1):
        input_data = test_case["input"]
        expected = test_case["expected_output"]
        output = eval(f"{function_name}({repr(input_data)})")  # Call the function dynamically

        try:
            assert json.dumps(output, sort_keys=True) == json.dumps(expected, sort_keys=True)
            passed += 1
            print(f"Test case {i}: PASSED")
        except AssertionError:
            failed += 1
            print(f"Test case {i}: FAILED")
    
    print(f"\nSummary: Passed: {passed}, Failed: {failed}")
    return passed == len(test_cases)

if __name__ == '__main__':
    factorial_code = """
def factorial(n):
    if n < 0:
        return "Factorial is not defined for negative numbers"
    elif n == 0:
        return 1
    else:
        return n * factorial(n-1)
"""
    
    parse_csv_code = """
def parse_csv_string(s):
    import csv
    from io import StringIO
    reader = csv.reader(StringIO(s.strip()))
    headers = next(reader)
    result = {}
    current_date = None
    
    for row in reader:
        if len(row) == 6:
            current_date = row[0]
            data = {headers[1]: row[1], headers[2]: row[2], 
                    headers[3]: row[3], headers[4]: row[4], 
                    headers[5]: row[5]}
            result.setdefault(current_date, []).append(data)
        elif len(row) == 5 and current_date:
            data = {headers[1]: row[0], headers[2]: row[1], 
                    headers[3]: row[2], headers[4]: row[3], 
                    headers[5]: row[4]}
            result.setdefault(current_date, []).append(data)
    
    return result
"""
    
    test_cases_1 = [
        {"input": 3, "expected_output": 6},
        {"input": 4, "expected_output": 24},
    ]

    test_cases_2 = [
        {
            "input": '''Date,Character,Age,HeightCm,AppleCount,MoodRating
2025-01-15,Snow White,14,157.5,1,8.5
Doc,200,91.4,3,7.2
2025-01-16,Grumpy,199,89.0,0,3.4''',
            "expected_output": {
                '2025-01-15': [
                    {'Character': 'Snow White', 'Age': '14', 'HeightCm': '157.5', 'AppleCount': '1', 'MoodRating': '8.5'},
                    {'Character': 'Doc', 'Age': '200', 'HeightCm': '91.4', 'AppleCount': '3', 'MoodRating': '7.2'}
                ],
                '2025-01-16': [
                    {'Character': 'Grumpy', 'Age': '199', 'HeightCm': '89.0', 'AppleCount': '0', 'MoodRating': '3.4'}
                ]
            }
        }
    ]

    check_result(factorial_code, test_cases_1)
    check_result(parse_csv_code, test_cases_2)
