#include <stdio.h>

void strcat_index(char destination[], const char source[]);
void strcat_pointer(char* destination, const char* source);

int main()
{
    char str1[100] = "This is ", str2[] = "programiz.com";
    strcat_index(str1, str2);
    printf("String result with index: %s\n", str1);

    strcat_pointer(&str1, &str2);
    printf("String result with index: %s\n", str1);
}

// concatenates str1 and str2
// resultant stored in str1
void strcat_index(char destination[], const char source[])
{
    int i = 0, j = 0;

    // find the NULL of the destination 
    while (destination[i] != '\0')
    {
        i++;
    }

    // append the source to the destination
    while (source[j] != '\0')
    {
        destination[i] = source[j];
        i++;
        j++;
    }
    destination[i] = '\0';
}


void strcat_pointer(char* destination, const char* source)
{
    // find the NULL of the destination 
    while (*destination != '\0')
    {
        destination++;
    }

    // append the source to the destination
    while (*source != '\0')
    {
        *destination = *source;
        destination++;
        source++;
    }

    *destination = '\0';
}
