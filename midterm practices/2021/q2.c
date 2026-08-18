#include <stdio.h>
#include <stdlib.h>

int my_strncmp(char* str1, char* str2, int num)
{
    if (num == 0)
    {
        return 0;
    }

    // situation 1: both ended in NULL
    if (*str1 == '\0' && *str2 == '\0')
        return 0;

    // situation 2: are not equal
    if (*str1 != *str2)
        return *str1 - *str2;

      
    str1++;
    str2++;
    num--;
    return my_strncmp(str1, str2, num);

}

void main()
{
    printf("should print 0: %d\n", my_strncmp("ESC180", "ESC190", 3));
    printf("should print negative: %d\n", my_strncmp("ESC180", "ESC190", 5));
}