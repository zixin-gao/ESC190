#include <stdio.h>
#include <ctype.h>

int my_atoi(char *str);

void main()
{
    char* str1 = "1234";
    int num = my_atoi(str1);
    printf("%d", num);
}

int my_atoi(char *str)
{
    int res = 0;
    while (isdigit(*str))
    {
        res = (res * 10) + (*str - '0');
        str++;
    }

    return res;
}