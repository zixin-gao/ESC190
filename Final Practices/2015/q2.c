#include <stdlib.h>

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
