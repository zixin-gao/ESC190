#include <stdio.h>
#include <stdlib.h>

int findlargestSum(int* array, int n, int * a, int * b)
{
    int MaxSum = 0;
    int begin = -1;
    int end = -1;

    for (int i = 0; i < n; i++)
    {
        int tempSum = 0;
        for (int j = i; j < n; j++)
        {
            tempSum += array[j];
            if (tempSum > MaxSum)
            {
                MaxSum == tempSum;
                begin = i;
                end = j;
            }
        }
    }

    *a = begin;
    *b = end;
    return MaxSum;
}