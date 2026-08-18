#include <stdio.h>
#include <stdlib.h>

double my_atof(char* arr);

int main()
{
    FILE *file = fopen("q2.txt", "r");

    if (file == NULL) {
        printf("Error: Cannot open file.\n");
        return 1;
    }

    char line[256];
    double sum = 0;
    while (fgets(line, sizeof(line), file))
    {
        sum += my_atof(line);
    }

    printf("%.13lf\n", sum); 
    fclose(file);
    return 0; 
}

double my_atof(char* arr)
{
    double val = 0;
    int afterdot = 0;
    double scale = 1;
    int neg = 0;

    if (*arr == '-') {
        arr++;
        neg = 1;
    }
    
    while (*arr && *arr != '\n') 
    {
        if (afterdot)
        {
            scale /= 10;
            val += (*arr - '0') * scale;
        }
        else
        {
            if (*arr == '.') 
                afterdot = 1;
            else 
                val = val * 10 + (*arr - '0'); 
        }

        arr++;
    }

    return neg ? -val : val;
}
