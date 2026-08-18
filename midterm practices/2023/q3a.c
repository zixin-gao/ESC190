#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct business {
    int phone_number[10]; // Note: this is an array of 10 integers
    // (one per digit), not a character array
    char *name;
} business;

void read_numbers(const char *filename, business **whitepages, int *size)
{
    FILE * file = fopen(filename, "r");

    // read the number of entries
    char line[256];
    fgets(line, sizeof(line), file);
    *size = atoi(line);
    *whitepages = (business*) malloc(sizeof(business) * (*size));

    // read each business entry
    for (int i = 0; i < *size; i++)
    {
        fgets(line, sizeof(line), file);

        // extract the phone number
        int ph_sz = 0;
        for (int j = 0; j<12; j++)
        {
            if (line[j] != '-')
            {
                (*whitepages)[i].phone_number[ph_sz] = line[j] - '0';
                ph_sz++;
            }
        }

        // extract the business name
        int tab_index = 12;
        int name_len = strlen(line + tab_index + 1);
        if (line[name_len + tab_index] == '\n') {
            line[name_len + tab_index] = '\0';
        }
        
        (*whitepages)[i].name = (char*)malloc(sizeof(char) * (name_len + 1));
        strcpy((*whitepages)[i].name, line + tab_index + 1);

    }
}