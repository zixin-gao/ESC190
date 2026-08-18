#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int find_index_recur(char* str1, char* str2)
{
    int len1 = strlen(str1);
    int len2 = strlen(str2);

    if (len1 < len2)
    {
        return -1;
    }
}