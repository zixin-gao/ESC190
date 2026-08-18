// s1 == s2  compares the addresses
// *s1 == *s2 compares the first character
// strcomp compares the whole string

#include <stdio.h>

int main()
{
    const char* string1 = "hello";
    const char* string2 = "hello";
    const char* string3 = "world";

    printf("Comparing '%s' and '%s': %d\n", string1, string2, my_strcmp_rec(string1, string2)); // Output: 0
    printf("Comparing '%s' and '%s': %d\n", string1, string3, my_strcmp_rec(string1, string3)); // Output: negative value
    printf("Comparing '%s' and '%s': %d\n", string3, string1, my_strcmp_rec(string3, string1)); // Output: positive value

    return 0;
}

int my_strcmp_rec(const char* str1, const char* str2)
{
    //base case 1: if one or more reaches NULL character
    if (*str1 == '\0' && *str2 == '\0')
        return 0;
    
    // base case 2: if they are different
    if (*str1 != *str2)
        return *str1 - *str2;

    str1++;
    str2++;
    return my_strcmp_rec(str1, str2);
}