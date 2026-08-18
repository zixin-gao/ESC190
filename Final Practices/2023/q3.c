// compares two blocks of integers 
// returns 1 if they are equal
// returns 0 if they are not equal
#include <stdio.h>

int intcmp(int* arr1, size_t sz_1, int* arr2, size_t sz_2)
{
    if (sz_1 != sz_2)
    {
        return 0;
    }

    if (sz_1 == 0 && sz_2 == 0)
    {
        return 1;
    }

    if (arr1[0] == arr2[0])
    {
        return intcmp(arr1 + 1, sz_1 - 1, arr2 + 1, sz_2 - 1);
    }
    return 0;
}

void main()
{
    int arr1[] = {7, 8, 9};
    int arr2[] = {7, 8, 9};
    int arr3[] = {7, 8};
    int arr4[] = {7, 7, 9};

    size_t sz_1 = sizeof(arr1) / sizeof(int);
    size_t sz_2 = sizeof(arr2) / sizeof(int);
    size_t sz_3 = sizeof(arr3) / sizeof(int);
    size_t sz_4 = sizeof(arr4) / sizeof(int);

    printf("arr1 and arr2: %d = 1\n", intcmp(arr1, sz_1, arr2, sz_2));
    printf("arr1 and arr3: %d = 0\n", intcmp(arr1, sz_1, arr3, sz_3));
    printf("arr1 and arr4: %d = 0\n", intcmp(arr1, sz_1, arr4, sz_4));

}