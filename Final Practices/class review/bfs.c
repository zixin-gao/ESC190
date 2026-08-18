#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

#define N 6  // Number of nodes in the graph

// Adjacency list node
typedef struct Node {
    int vertex;
    struct Node* next;
} Node;

// Graph as an array of adjacency lists
Node* adjList[N];

// Visited array
bool visited[N];

// Queue structure
typedef struct {
    int items[N];
    int front;
    int rear;
} Queue;

// Function to create a node
Node* createNode(int v) {
    Node* newNode = (Node*)malloc(sizeof(Node));
    newNode->vertex = v;
    newNode->next = NULL;
    return newNode;
}

// Add edge to undirected graph
void addEdge(int u, int v) {
    Node* nodeV = createNode(v);
    nodeV->next = adjList[u];
    adjList[u] = nodeV;

    Node* nodeU = createNode(u);
    nodeU->next = adjList[v];
    adjList[v] = nodeU;
}

// Queue operations
void enqueue(Queue* q, int value) {
    if (q->rear == N - 1) return; // full
    if (q->front == -1) q->front = 0;
    q->rear++;
    q->items[q->rear] = value;
}

int dequeue(Queue* q) {
    if (q->front == -1) return -1; // empty
    int val = q->items[q->front];
    q->front++;
    if (q->front > q->rear) {
        q->front = q->rear = -1;
    }
    return val;
}

bool isEmpty(Queue* q) {
    return q->front == -1;
}


void bfs(int start)
{
    
}