#include <stdio.h>
#include <stdlib.h>

void set_even_to_zero(int *block, int size)
{
    for (int i = 0; i < size; i+=2)
    {
        block[i] = 0;
    }
}

void main()
{
    int arr[] =  {5, 6, 7, 8};
    set_even_to_zero(arr, 4);
    for (int i = 0; i<4; i++)
    {
        printf("%d ", arr[i]);
    }
}
