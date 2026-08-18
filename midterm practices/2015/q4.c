#include <stdio.h>
#include <stdlib.h>

int rFindMin(int* a, int i, int n, int* index)
{
    // odd numbers
    if (i == n)
    {
        *index = i;
        return a[i];
    }

    // even number
    if (i == n - 1)
    {
        *index = (a[i] < a[n])? i : n;
        return a[*index];
    }

    return rFindMin(a, i + 1, n, index);
}