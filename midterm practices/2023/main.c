#include <stdio.h>
#include <stdlib.h>
#include "pyinteger.h"

int main()
{
    char buffer[100];
    char displayBuffer[1024];


    strcpy(buffer, "999976");
    pyinteger pyint1;
    initialPyint(&pyint1, buffer, strlen(buffer));
    showValue(&pyint1, displayBuffer);
    printf("%s\n", displayBuffer);

    strcpy(buffer, "3333");
    pyinteger pyint2;
    initialPyint(&pyint2, buffer, strlen(buffer));
    showValue(&pyint2, displayBuffer);
    printf("%s\n", displayBuffer);

    
    // plusplus(&pyint1);
    // showValue(&pyint1, displayBuffer);
    // printf("%s\n", displayBuffer);

    pyinteger result;
    initPyint2Zero(&result);
    // showValue(&result, displayBuffer);
    // printf("%s\n", displayBuffer);

    // add(&pyint1, &pyint2, &result);
    // showValue(&result, displayBuffer);
    // printf("%s\n", displayBuffer);

    // multi1digit(&pyint1, 2, &result);
    // showValue(&result, displayBuffer);
    // printf("%s\n", displayBuffer);

    multiply(&pyint1, &pyint2, &result);
    showValue(&result, displayBuffer);
    printf("%s\n", displayBuffer);
}