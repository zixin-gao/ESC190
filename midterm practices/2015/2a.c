#include <stdio.h>
#include <stdlib.h>

void initArray(int** a, int n)
{
    *a = (int*)malloc(sizeof(int) * n);
    for (int i = 0; i < n; i++)
    {
        (*a)[i] = 0;
    }
}

