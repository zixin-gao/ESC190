#include <stdio.h>
#include <stdlib.h>

int iIsPalidrome(int * a, int n)
{
    if (n == 0 || n == 1)
    {
        return 1;
    }
    
    if (*a == a[n-1])
    {
        return iIsPalidrome(a+1, n-2);
    }
    else
    {
        return 0;
    }

}

void main()
{
    int a[] = {1, 2, 3, 1, 1};
    printf("%d", iIsPalidrome(a, 5));
}