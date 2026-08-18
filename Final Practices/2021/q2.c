// Problem 2 -- 20 pts (8 of 20 autograded)
// ========================================

//   Write a C program that takes in an array of strings and the number of strings in the array, and 
//   returns 1 if there are repetitions in the array, and 0 otherwise.

//   Autograder test cases:

//   char *strs[] = {"ESC", "MAT", "MSE", "CIV"};
//   repeats(strs, 4) // 0

//   char *strs[] = {"ESC", "MAT", "MSE", "CIV", "ESC"};
//   repeats(strs, 5) // 1

#include <stdio.h>
#include <string.h>

int repeats(char **strs, int strs_sz)
{
    for (int i = 0; i < strs_sz; i++)
    {
        for (int j = i+1; j < strs_sz; j++)
        {
            if (strcmp(strs[i], strs[j]) == 0)
            {
                return 1;
            }
        }
    }
    return 0;
}

void main()
{
    char *strs[] = {"ESC", "MAT", "MSE", "CIV"};
    printf("%d\n", repeats(strs, 4)); // 0

    char *ra[] = {"ESC", "MAT", "MSE", "CIV", "ESC"};
    printf("%d", repeats(ra, 5)); // 1
}
