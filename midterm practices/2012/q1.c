#include <stdio.h>
#include <stdlib.h>

void main()
{
    double a[] = {-3.1415, 0, 1.5, 2.7e14, 9999};
 double *p = a;
 while (*p++ != 9999) printf("%g, ", *p);
 printf("\n");
}