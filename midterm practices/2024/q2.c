#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int last_occurrence(char* str1, char* str2)
{
    int length1 = strlen(str1);
    int length2 = strlen(str2);

    if (length2 > length1)
    {
        return -1;
    }
    else if (length2 == length1)
    {
        return strcmp(str1, str2) == 0? 0 : -1;
    }

    int index = -1;
    for (int i  = 0; i < length1 - length2; i++)
    {
        if (strncmp(str1 + i, str2, length2) == 0)
        {
            index = i;
        }
    }

    return index;
}

void main()
{
    char str1[] = "EngSciEngSciTrackOne";
    char str2[] = "EngSci";
    int res = last_occurrence(str1, str2);
    printf("%d", res);
}
