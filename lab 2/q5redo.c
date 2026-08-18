#include <string.h>
#include <ctype.h>
#include <stdio.h>

int my_atoi(char *str)
{
    int res = 0;
    while(isdigit(*str))
    {
        res = res*10 + *str - '0';
        str++;
    }
    return res;
}