#include <stdlib.h>
#include <stdio.h>
#include <string.h>

char * concat(const char *s1, const char *s2)
{
    int total = strlen(s1) + strlen(s2) + 1; // includes the NULL terminator
    char* res = (char*)malloc(sizeof(char) * total);
    if (!res)
    {
        return NULL;
    }

    int i = 0;
    for(; i < strlen(s1); i++)
    {
        res[i] = s1[i];
    }

    for (int j = 0; j < strlen(s2); j++)
    {
        res[i] = s2[j];
        i++;
    }

    res[i] = '\0';
    return res;
}

void main()
{
    char* res = concat("hello", "world");
    printf("%s", res);
}