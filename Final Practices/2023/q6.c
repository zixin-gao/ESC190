#include <stdio.h>
#include <stdlib.h>

typedef struct node
{
    int data;
    int priority;
    struct node* next;
} Node;

Node* create_node(int d, int p)
{
    Node* new_node = (Node*)malloc(sizeof(Node));
    new_node->data = d;
    new_node->priority = p;
    new_node->next = NULL;
    return new_node;
}

void push(Node** head, int d, int p)
{
    Node* new = create_node(d, p);
    if (*head == NULL || (*head)->priority > p)
    {
        new->next = *head;
        *head = new;
    }
    else
    {
        Node* current = *head;
        while (current->next != NULL && current->next->priority <= p)
        {
            current = current->next;
        }
        new->next = current->next;
        current->next = new;
    }
}

int pop(Node** head)
{
    if (*head == NULL) return -1;
    Node* temp = *head;
    int res = temp->data;

    *head = (*head)->next;
    free(temp);
    return res;
}