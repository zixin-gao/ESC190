#include <stdio.h>

void set_even_to_zero(int* block, int size);

void main()
{
    int block[] = {5, 6, 7, 8};
    set_even_to_zero(&block, 4);
    for (int i=0; i<4; i++)
    {
        printf("%d ", block[i]);
    }
}

// question 1
void set_even_to_zero(int* block, int size)
{
    int i = 0;
    while (*(block+i) != '\0')
    {
        if (i % 2 == 0)
        {
            *(block+i) = 0;
        }
        i++;
    }
}