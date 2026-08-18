#include <stdio.h>
#include <stdlib.h>

void print_file_content(char* filename, int num)
{
    char line[200];
    FILE *file = fopen(filename, "r");

    for (int i = 0; i<num; i++)
    {
        fgets(line, sizeof(line), file);
        for(int j = 0; line[j] != '\0'; j++)
        {
            printf("%c", line[j]);
        }
    }

    fclose(file);
}

void main()
{
    print_file_content("q13.txt", 4);
}