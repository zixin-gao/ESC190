#include <stdio.h>
#include <stdlib.h>
#define TRUE 1
#define FALSE 0

void changeInt(int * num)
{
    *num = 10;
}

void changeArr(char arr[])
{
    arr[0] = 'p';
    arr[1] = 'h';
    arr[2] = 'e';
    arr[3] = 'l';
}

void insertionSort(int arr[], int size)
{
    for (int j = 1; j < size; j++)
    {
        int key = arr[j];
        int i = j-1;  // how many items to the left

        while (i >=0 && arr[i] > key)
        {
            arr[i+1] = arr[i];
            i--;
        }
        arr[i + 1] = key;
    }
}

void printArray(int arr[], int n)
{
    for (int i = 0; i < n; ++i)
        printf("%d ", arr[i]);
    printf("\n");
}

int my_strlen(char* word)
{
    int size = 0;
    while (word[size] != '\0')
    {
        size++;
    }

    return size;
    // o(n)
}

void seq_replace(int *arr1, unsigned long arr1_sz, int *arr2, unsigned long arr2_sz)
{
    if (arr2_sz > arr1_sz)
    {
        printf("not possible to replace\n");
        exit(1);
    }

    for (int i = 0; i < arr1_sz; i++)
    {
        int found_match = TRUE;
        for (int j = 0; j < arr2_sz; j++)
        {
            if (arr1[i+j] != arr2[j])
            {
                found_match = FALSE;
                break;
            }
        }

        if (found_match)
        {
            for (int j = 0; j < arr2_sz; j++)
            {
                arr1[i+j] = 0;
            }
        }
    }
}

void main()
{
    // int a = 5;
    // printf("%d\n", a);

    // changeInt(&a);
    // printf("%d\n", a);

    char arr[100];
    changeArr(arr);
    for(int i = 0; i < 5; i++)
    {
        printf("%c\n", arr[i]);
    }

    int hehe[] = { 12, 11, 13, 5, 6 };
    int n = sizeof(hehe) / sizeof(hehe[0]);
    insertionSort(hehe, n);
    printArray(hehe, n);

    printf("%d\n", my_strlen("hello"));

    int a[] = {5, 6, 7, 8, 6, 7};
    int b[] = {6, 7};
    seq_replace(a, 6, b, 2);
    printArray(a, 6);
}