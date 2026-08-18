
def longest_chain(friends):
    max_len = 0

    for person in friends:
        stack = [(person, [person])]

        while stack:
            current, path = stack.pop()
            max_len = max(max_len, len(path))

            for neighbor in friends[current]:
                if neighbor not in path:
                    stack.append((neighbor, path + [neighbor]))
    
    return max_len

# Example dictionary
friends = {
    "Carl Gauss": ["Isaac Newton", "Gottfried Leibniz", "Charles Babbage"],
    "Gottfried Leibniz": ["Carl Gauss"],
    "Isaac Newton": ["Carl Gauss", "Charles Babbage"],
    "Ada Lovelace": ["Charles Babbage", "Michael Faraday"],
    "Charles Babbage": ["Isaac Newton", "Carl Gauss", "Ada Lovelace"],
    "Michael Faraday": ["Ada Lovelace"]
}

# Run it
print("Longest friendship chain length:", longest_chain(friends))