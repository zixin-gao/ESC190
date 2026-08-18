#include <stdio.h>
#include <stdlib.h>
#include <stdlib.h>

typedef struct Node
{
    int vertex;
    struct Node* next;
} Node;

typedef struct GraphList
{
    int vertices;
    int edge_count;
    Node** adj_list;
} GraphList;

GraphList* createGraphList(int vertices)
{
    GraphList* g = (GraphList*)malloc(sizeof(GraphList));
    g->edge_count = vertices;
    g->edge_count = 0;

    g->adj_list = (Node**)malloc(sizeof(Node*) * vertices);
    for (int i = 0; i < vertices; i++)
    {
        g->adj_list[i] = NULL;
    }
}

void insertList(GraphList* g, int u, int v)
{
    // check if node already exists
    Node* cur = g->adj_list[u];
    while (cur)
    {
        if (cur->vertex == v) return;
        cur = cur->next;
    }

    // add node
    Node* u_v = (Node*)malloc(sizeof(Node));
    u_v->vertex = v;
    u_v->next = g->adj_list[u];
    g->adj_list[u] = u_v;
    
    // add node 
    Node* v_u = (Node*)malloc(sizeof(Node));
    v_u->vertex = u;
    v_u->next = g->adj_list[v];
    g->adj_list[v] = v_u;

    g->edge_count++;
}