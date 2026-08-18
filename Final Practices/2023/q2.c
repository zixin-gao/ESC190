#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void replace_ws(char* s)
{
    char* cur = s;
    char* winter = "winter";
    char* summer = "summer";

    while (*cur != '\0')
    {
        if (strncmp(cur, winter, 6) == 0)
        {
            strncpy(cur, summer, 6);
            cur += 5;
        }
        cur++;
    }
}

void main()
{
    char s[] = "In the winter, I will rest and enjoy the sun. Winter is great! Wait, actually I mean winter.";
    replace_ws(s);
    char* cur = s;
    while ((*cur != '\0'))
    {
        printf("%c", *cur);
        cur++;
    }
}