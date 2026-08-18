#include <stdbool.h>
#include <stdlib.h>

typedef struct node
{
    int data;
    struct node *prev;
    struct node *next;
}node_t;


typedef struct deque
{
    node_t *front;
    node_t *back;
    size_t size;
} deque;

deque* deque_create()
{
    deque* q = (deque*)malloc(sizeof(deque));
    q->back = NULL;
    q->front = NULL;
    q->size = 0;
}

void deque_destroy(deque *q)
{
    node_t* current = q->front;
    while (current)
    {
        node_t* next = current->next;
        free(current);
        current = next;
    }

    free(q);
}

size_t deque_size(const deque* q)
{
    return q->size;
}

bool* deque_contains(const deque* q, int elem)
{
    node_t* current = q->front;
    while (current)
    {
        if (current->data == elem)
        {
            return true;
        }
        current = current->next;
    }
    return false;
}

void deque_insert_front(deque* q, int elem)
{
    node_t* new_node = (node_t*)malloc(sizeof(node_t));
    new_node->data = elem;
    new_node->prev = NULL;
    new_node->next = q->front;

    if (q->front)
    {
        q->front->prev = new_node;
    }
    else
    {
        q->back = new_node;
    }

    q->front = new_node;
    q->size++;
}

void deque_insert_back(deque* q, int elem)
{
    node_t* new_node = (node_t*)malloc(sizeof(node_t));
    new_node->data = elem;
    new_node->next = NULL;
    new_node->prev = q->back;

    if(q->front)
    {
        q->back->next = new_node;
    }
    else
    {
        q->front = new_node;
    }

    q->back = new_node;
    q->size++;
}

int deque_remove_front(deque *q)
{
    if (q->front == NULL)
    {
        return NULL;
    }

    node_t* old_front = q->front;
    int data = old_front->data;
    q->front = q->front->next;

    if (q->front)
    {
        q->front->prev = NULL;
    }
    else
    {
        q->back = NULL;
    }

    free(old_front);
    q->size--;
    return data;
}



