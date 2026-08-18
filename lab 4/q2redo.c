#include <stdio.h>
#include <stdlib.h>

double my_atof(char *str)
{
    int afterdot = 0;
    int neg = 0;
    double val = 0;
    double scale = 1;

    if (*str == '-')
    {
        neg = 1;
    }

    while (*str && *str != '\n')
    {
        if (afterdot)
        {
            scale /= 10;
            val += (*str - '0') * scale;
        }

        if (*str == '.')
        {
            afterdot = 1;
        }
        else
        {
            val = val * 10 + (*str - '0');
        }

        str++;
    }

    return neg? (-val) : val;
}

void main()
{
    FILE *file = fopen("q2.txt", 'r');

    char line[256];
    double sum = 0;

    while(fgets(line, sizeof(line), file))
    {
        sum += my_atof(line);
    }

    printf("sum: %.13ld\n", sum);
    fclose(file);
}