#include <stdio.h>
#include <stdlib.h>

int** initStructure(int r, int * a)
{
    int** p_p_matrix = (int**)malloc(sizeof(int*) * r);

    for (int i = 0; i < r; i++)
    {
        int num_elem = a[i];
        (p_p_matrix)[i] = (int*)malloc(sizeof(int) * num_elem);
        for (int j = 0; j < num_elem; j++)
        {
            p_p_matrix[i][j] = 0;
        }
    }

    return p_p_matrix;
}

int main()
{
    int a[] = {3, 4, 2};
    int r = 3;

    int** pp_matrix = initStructure(r, a);

    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < a[i]; j++)
        {
            printf("%d ", *(*(pp_matrix + i) + j));
        }
        printf("\n");
    }


    for (int i = 0; i < r; i++)
    {
        free((pp_matrix[i]));
    }

    free(pp_matrix);
    return 1; 
}