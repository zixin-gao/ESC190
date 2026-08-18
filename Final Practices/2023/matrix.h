#if !defined(__MATRIX_H__)
#define __MATRIX_H__

typedef struct IntMatrix
{
    int** matrix;
    int n;
    int m;
} IntMat;

IntMat* createMatrix(int n, int m);
int getElem(IntMat* M, int i, int j);
void setElem(IntMat* M, int i, int j, int elem);
IntMat* sumMatrix(IntMat* A, IntMat* B);


#endif