#include <stdio.h>

int my_median(int *arr, int sz)
{
    for (int i = 0; i < sz; i++)
    {
        for (int j = i + 1; j < sz; j++)
        {
            if(arr[i] > arr[j])
            {
                int temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }

    return arr[sz/2];
}

void main()
{
    int arr[] = {1, 2, 5, 1, 10, 8, 3};
    int sz = 7;
    int median = my_median(arr, sz);
    printf("%d", median);
}

// O(N^2)