#include <stdio.h>
#include <stdlib.h>

void print_num(char* filename)
{
    FILE *file = fopen(filename, "r");
    if (!file)
    {
        printf("cannot open file\n");
        exit(1);
    }

    char line[256];
    while (fgets(line, sizeof(line), file))
    {
        int num = atoi(line);
        printf("%d\n", num);
    }
}

void main()
{
    print_num("q14.txt");
}