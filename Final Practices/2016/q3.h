#include <stdio.h>
#include <stdlib.h>

#define NODES 6

struct adjMat {
    int mat[NODES][NODES];
    int visitedNodes[NODES];
};

// Queue implementation
typedef struct QueueNode {
    int node;
    struct QueueNode *next;
} QueueNode;

typedef struct Queue {
    QueueNode *front;
    QueueNode *rear;
} Queue;

// Queue functions
Queue *initQueue() {
    Queue *q = (Queue *)malloc(sizeof(Queue));
    q->front = q->rear = NULL;
    return q;
}

void enqueue(Queue *q, int node) {
    QueueNode *newNode = (QueueNode *)malloc(sizeof(QueueNode));
    newNode->node = node;
    newNode->next = NULL;
    if (q->rear == NULL) {
        q->front = q->rear = newNode;
    } else {
        q->rear->next = newNode;
        q->rear = newNode;
    }
}

int dequeue(Queue *q) {
    if (q->front == NULL) {
        fprintf(stderr, "Queue underflow!\n");
        exit(EXIT_FAILURE);
    }
    QueueNode *temp = q->front;
    int node = temp->node;
    q->front = q->front->next;
    if (q->front == NULL) {
        q->rear = NULL;
    }
    free(temp);
    return node;
}

int isEmpty(Queue *q) {
    return (q->front == NULL);
}