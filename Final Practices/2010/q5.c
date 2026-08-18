#include <stdio.h>
#include <stdlib.h>

void swap(int* a, int* b)
{
    int* temp = a;
    *a = *b;
    *b = *temp;
}

void dutch(int* list, int size)
{
    int low = 0;
    int mid = 0; 
    int high = size - 1;

    while (mid <= high)
    {
        swtich(list[mid])
        {
            case 0:
                swap(&list[low++], &list[mid++]);
                break;
            
            case 1:
                mid++;
                break;
            
            case 2:
                swap(&list[mid], &list[high--]);
                breakl
        }
    }
    
}