#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

typedef struct Graph
{
    int vertices;
    int** matrix;
    int edge_count;
} GraphMatrix;

GraphMatrix* createGraphMatrix(int vertices)
{
    GraphMatrix* g = (GraphMatrix*)malloc(sizeof(GraphMatrix));
    g->vertices = vertices;
    g->edge_count = 0;

    g->matrix = (int**)malloc(sizeof(int*) * vertices);
    for (int i = 0; i < vertices; i++)
    {
        g->matrix[i] = (int*)calloc(vertices, sizeof(int));
    }

    return g;
}

void insertMatrix(GraphMatrix* g, int u, int v)
{
    g->matrix[u][v] = 1;
    g->matrix[v][u] = 1;
    g->edge_count++;
}

void removeMatrix(GraphMatrix* g, int u, int v) {
    if (g->matrix[u][v]) {
        g->matrix[u][v] = 0;
        g->matrix[v][u] = 0; 
        g->edge_count--;
    }
}

void destroyGraphMatrix(GraphMatrix* g)
{
    for (int i = 0; i < g->vertices; i++)
    {
        free(g->matrix[i]);
    }
    free(g->matrix);
    free(g);
}