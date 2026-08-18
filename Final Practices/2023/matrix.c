#include <stdio.h>
#include <stdlib.h>
#include "matrix.h"

IntMat* createMatrix(int n, int m)
{
    IntMat* M = (IntMat*)malloc(sizeof(IntMat));
    M->matrix = (int**)malloc(sizeof(int*) * n);
    M->m = m;
    M->n = n;

    for (int i = 0; i < n; i++)
    {
        M->matrix[i] = (int*)calloc(m, sizeof(int));  // creates a 0 matrix
    }

    return M;
}

int getElem(IntMat* M, int i, int j)
{
    return M->matrix[i][j];
}

void setElem(IntMat* M, int i, int j, int elem)
{
    M->matrix[i][j] = elem;
}

IntMat* sumMatrix(IntMat* A, IntMat* B)
{
    int n = A->n;
    int m = A->m;

    IntMat* M = createMatrix(n, m);
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            M->matrix[i][j] = A->matrix[i][j] + B->matrix[i][j];
        }
    }

    return M;
}
