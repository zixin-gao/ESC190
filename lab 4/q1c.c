#include <stdio.h>
#include <stdlib.h>


void main()
{
    FILE *fptr;

    // open a file in read mode
    fptr = fopen("a.txt", "r");

    char myString[100];
    fgets(myString, 100, fptr);
    printf("%s", myString);

    char* string = malloc(5 * sizeof(char)); //LEAK: not freed!
}