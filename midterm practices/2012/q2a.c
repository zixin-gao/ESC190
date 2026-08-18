#include <stdio.h>
#include <string.h>
 /* Print a description of a number grade: "Invalid." if grade is negative or greater
 * than 100; "Pass!" if grade is 50 to 100; "Fail..." if grade is 0 to 49. */
void describe(int grade)
{
    if (!isdigit(grade))
    {
        printf("Invalid.");
    }

    else if (grade < 0 || grade > 100)
    {
        printf("Pass!");
    }

    else if (grade > 0 && grade < 49)
    {
        printf("fail...");
    }

}