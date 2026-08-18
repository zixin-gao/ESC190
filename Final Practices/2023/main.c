#include <stdio.h>
#include "matrix.h"

void main()
{
    IntMat* A = createMatrix(1, 1);
    IntMat* B = createMatrix(1, 1);

    setElem(A, 0, 0, 1);
    setElem(B, 0, 0, 1);
    IntMat* M = sumMatrix(A, B);

}