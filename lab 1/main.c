#include <stdio.h>
#define TRUE 1
#define FALSE 0

void change_int(int* num);
void change_content(char* array[]);
void insertion_sort(int* array[], int num_ele);
int length_of_str(char* word);
void seq_replace(int* arr1, unsigned long arr1_sz, int* arr2, unsigned long arr2_sz);

void main()
{
    // questionn 2
    // int a = 5;
    // printf("Value of a before change: %d\n", a);
    // change_int(&a);
    // printf("Value of a after change: %d\n", a);

    // question 3
    char arr[100];

    int a[] = {5, 6, 7, 8, 6, 7};
    int b[] = {6, 7};
    seq_replace(a, 6, b, 2);
    
    for (int q=0; q<6; q++)
    {
        printf("%d ", *(a+q));
    }

}

/* Python Question 2
a = 5

def change_int(a):
    global a
    a = 10
*/

// question 2
void change_int(int* num)
{
    *num = 10;
}

/*python question 3

list = ['h'] * 100
list[1] = 'h'
*/

// question 3
void change_content(char* array[])
{
    *array[1] = 'h';
}

// question 4
void insertion_sort(int* array[], int num_ele)
{
    for (int i = 1; i < num_ele; i++) 
    {
        int* key = array[i];  
        int j = i - 1;

        while (j >= 0 && *array[j] > *key)
        {
            array[j + 1] = array[j];  
            j = j - 1;
        }
        array[j + 1] = key;  
    }
}

// question 5
int length_of_str(char* word)
{
    int length = 0;
    while (word[length] != '\0')
    {
        length ++;
    }
    return length;

    // run time = O(n)
}

// question 6
void seq_replace(int* arr1, unsigned long arr1_sz, int* arr2, unsigned long arr2_sz)
{
    
    for(int i = 0; i < arr1_sz-arr2_sz+1; i++)
    {
        int same = TRUE;
        for (int j=0; j<arr2_sz; j++)
        {
            if (*(arr2+j) == *(arr1+i+j)) continue;
            else 
            {
                same = FALSE;
                break;
            }
        }

        if (same)
        {
            for (int j=0; j<arr2_sz; j++)
            {
                *(arr1+j+i) = 0;
            }
        }

    }

    // o(N^2)
}