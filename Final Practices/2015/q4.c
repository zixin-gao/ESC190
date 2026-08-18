#include <stdlib.h>
#define N 6

typedef struct Node
{
    int data;
    struct Node* next;
}Node;

typedef struct Queue
{
    Node* front;
    Node* rear;
}Queue;

typedef struct adjMatrix{
    int aM[N][N];
}adjMatrix;

Queue* initQueue()
{
    Queue* q = (Queue*)malloc(sizeof(Queue));
    q->front = q->rear = NULL;
    return q;
}

void enqueue(Queue* q, int data)
{
    Node* new_node = (Node*)malloc(sizeof(Node));
    new_node->data = data;
    new_node->next = NULL;

    if (q->rear == NULL)
    {
        q->front = q->rear = new_node;
    }

    else
    {
        q->rear->next = new_node;
        q->rear = new_node;
    }
}

int dequeue(Queue* q)
{
    if (q->front == NULL)
    {
        return;
    }

    Node* temp = q->front;
    int data = temp->data;

    q->front = q->front->next;

    if (q->front == NULL)
    {
        q->rear = NULL;
    }
    
    free(temp);
    return data;
    
}

int isEmpty(Queue* q)
{
    if (q->rear == NULL)
    {
        return 1;
    }
    return 0;
}

int bfs(adjMatrix *aM, int start)
{
    int visited[N] = {0};
    visited[start] = 1;

    Queue* q = initQueue();
    enqueue(q, start);

    while (!isEmpty(q))
    {
        int current = dequeue(q);
        for (int i = 0; i < N; i++)
        {
            if (aM->aM[current][i] && !visited[i])
            {
                enqueue(q, i);
                visited[i] = 1;
            }
        }
    }

    for (int j = 0; j < N; j++)
    {
        if (!visited[j])
            return 0;
    }
    return 1;
}
