#include <stdio.h>
#include <string.h>

void strcat1(char dest[], const char source[])
{
    int index = 0;
    int endPoint = 0;

    while (dest[endPoint] != '\0')
    {
        endPoint++;
    }

    while (source[index] != '\0')
    {
        dest[endPoint] = source[index];
        endPoint++;
        index++; 
    }
    dest[endPoint] = '\0';
}

void strcat2(char* dest, const char* source)
{
    while (*dest != '\0')
    {
        dest++;
    }

    while (*source != '\0')
    {
        *dest++ = *source++;
    }

    *dest = '\0';
}



int main() {
   char str1[100] = "This is ", str2[] = "programiz.com";

   // concatenates str1 and str2
   // the resultant string is stored in str1.
   strcat2(str1, str2);
   
   for (int i = 0; i<100; i++)
   {
        printf("%c", str1[i]);
   }
}