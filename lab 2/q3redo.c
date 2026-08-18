#include <stdio.h>
#include <stdlib.h>

int my_strcmp_rec(char* s1, char* s2)
{
    if (*s1 == '\0' && *s2 == '\0')
    {
        return 0;
    }

    if (*s1 != *s2)
        return *s1 - *s2;
    
    s1++;
    s2++;
    return my_strcmp_rec(s1, s2);
}