#include <stdio.h>
#define N 5

void magic_square();

void print_square(int square[N][N])
{
    int i, j;
    for (i = 0; i < N; i++)
    {
        for (j = 0; j < N; j++)
        {
            printf("%3d", square[i][j]);
        }
        printf("\n");
    }
}

void magic_square(void)
{
    int i, j, pi, pj, value, square[N][N];

    // initialize the square
    for (i = 0; i < N; i++)
    {
        for (j = 0; j < N; j++)
        {
            square[i][j] = 0;
        }
    }

    // place one in the middle position
    i = 0;
    j = N/ 2;
    square[i][j] = 1;

    // fill in the square like the algorithem
    for (value = 2; value <= (N*N); value++)
    {
        // save the current position
        pi = i;
        pj = j;

        i--;
        j++;

        if (i < 0)
        {
            i = N - 1;
        }

        if (j == N)
        {
            j = 0;
        }

        if(square[i][j] != 0)
        {
            i = pi + 1;
            j = pj;

            if (i == N) {
                i = 0;
            }

        }

        square[i][j] = value;
    }
    
    print_square(square);
}

void main()
{
    magic_square();
}
