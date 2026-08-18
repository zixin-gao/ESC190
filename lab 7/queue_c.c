#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

#define DEFAULT_CAPACITY 10

typedef struct Queue
{
    int* data;
    int size;
    int capacity;
    int start;
    int end;
} Queue;

Queue* queue_create(int capacity)
{
    Queue *q = (Queue*)malloc(sizeof(Queue));
    q->data = (int*)malloc(sizeof(int) * capacity);
    q->size = 0;
    q->capacity = capacity;
    q->start = 0;
    q->end = -1;
    return q;
}

bool is_empty(Queue* q)
{
    return q->size == 0;
}

bool is_full(Queue* q)
{
    return q->size == q->capacity;
}

void enqueue(Queue* q, int item)
{
    if (is_full(q))
    {
        printf("Cannot do this");
        return;
    }
    q->end = (q->end + 1) % q->capacity;
    q->data[q->end] = item;
    q->size++;
}

int dequeue(Queue* q)
{
    if (is_empty(q))
    {
        printf("queue is empty");
        return -1;
    }

    int item = q->data[q->start];
    q->start = (q->start + 1) % q->capacity;
    q->size--;
    return item;
}