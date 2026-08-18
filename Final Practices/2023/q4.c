#include <stdlib.h>
#include <stdio.h>
#include <string.h>

typedef struct node
{
    int data;
    struct node* next;
} node;

typedef struct LL
{
    node* head;
    int size;
} LL;

void LL_insert(LL* mylist, int new_val, int i)
{
    node* new_node = (node*)malloc(sizeof(node));
    new_node->data = new_val;

    if (i == 0) // inserting at head
    {
        new_node->next = mylist->head;
        mylist->head = new_node;
        return;
    }

    node* cur = mylist->head;
    int cur_index = 0;

    while (cur_index < i - 1)
    {
        cur = cur->next;
        cur_index++;
    }

    new_node->next = cur->next;
    cur->next = new_node;
    mylist->size++;
}