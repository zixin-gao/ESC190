// Write code below to read 50 values from the user and store them into the array list. Assume that the
// input is error-free. Remember to declare any extra variables you use.

#include <stdio.h>
#include <stdlib.h>

void main()
{
    double list[50];
    int temp;

    for (int i = 0; i < 50; i++)
    {
        printf("Enter your number: ");
        scanf("%lf", &temp);
        list[i] = temp;
    }
}