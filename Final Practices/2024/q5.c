#include <stdio.h>
#include <stdlib.h>
#define TRUE 1
#define FALSE 0

typedef struct CircularQueue
{
    int* data;
    int capacity;
    int size;
    int front;
    int rear;
} Queue;

void create_queue(Queue **q, int capacity)
{
    q = (Queue*)malloc(sizeof(Queue));
    (*q)->capacity = capacity;
    (*q)->size = 0;
    (*q)->front = 0;
    (*q)->rear = 0;
    (*q)->data = (int*)malloc(sizeof(int) * (*q)->capacity);
}

int is_empty(Queue *q)
{
    if (q->size == 0)
    {
        return TRUE;
    }

    return FALSE;
}

int is_full(Queue *q)
{
    if (q->capacity == q->size)
    {
        return TRUE;
    }
    return FALSE;
}

Queue* double_capacity(Queue *q)
{
    Queue *new_queue;
    create_queue(&new_queue, q->capacity * 2);
    for (int i = 0; i < q->size; i++)
    {
        new_queue->data[i] = q->data[(q->front + i) % q->capacity];
    }

    new_queue->capacity = q->capacity * 2;
    new_queue->size = q->size;
    new_queue->front = q->front;
    new_queue->rear = (q->front + q->size - 1) % new_queue->capacity;
    return new_queue;
}

int enqueue(Queue **q, int item) {  
    if (is_full(*q)) {
        Queue* new_q = double_capacity(*q);
        free((*q)->data);
        free(*q);
        *q = new_q;  
    }
    
    (*q)->rear = ((*q)->rear + 1) % (*q)->capacity;
    (*q)->data[(*q)->rear] = item;
    (*q)->size++;
    return TRUE;
}

int dequeue(Queue *q)
{
    if (is_empty(q))
    {
        printf("queue is empty");
        return FALSE;
    }

    int item = q->data[q->front];
    q->front = (q->front + 1) % q->capacity;
    q->size--;
    return item;
}