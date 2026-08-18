#include <stdio.h>

double fact(int n)
{
    if (n == 1)
    {
        return 1;
    }
    else
    {
        return n * fact(n-1);
    }
}

int main()
{
    printf("%.0f", fact(3));
    return 1;
}