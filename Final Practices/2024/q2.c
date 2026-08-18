#include <stdio.h>
#include <ctype.h> 

void count_letters(char *s, int counts[])
{
    char* cur_ptr = s;
    while(*cur_ptr != '\0')
    {
        if (isalpha(*cur_ptr))
        {
            counts[(*cur_ptr) - 'a']++;
        }
        cur_ptr++;
    }
}