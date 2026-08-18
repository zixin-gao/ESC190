#include <stdio.h>
#include <stdlib.h>

typedef struct business {
    int phone_number[10]; // Note: this is an array of 10 integers
    // (one per digit), not a character array
    char *name;
} business;

void free_numbers(business *whitepages, int size)
{
    for(int i = 0; i < size; i++)
    {
        free(whitepages[i].phone_number);
        free(whitepages[i].name);
    }

    free(whitepages);
}

