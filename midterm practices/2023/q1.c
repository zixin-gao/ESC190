#include <stdlib.h>
#include <stdio.h>
#include <string.h>

typedef struct node{
    int data;
    struct node *next;
} node;

typedef struct LL{
    node *head;
    int size;
} LL;

// append integer new_elem to linked list my_list
void LL_append(LL *my_list, int new_elem)
{
    node* new = (node*) malloc (sizeof(node));
    new->data = new_elem;
    new->next = NULL;

    // if the head doesn't have element
    if (my_list->head == NULL)
    {
        my_list->head->next = new;
        my_list->size++;
        return;
    }

    node* p_cur = my_list->head;

    // if the list has elements
    while (p_cur != NULL)
    {
        p_cur = p_cur->next;
    }

    // traversed until the end
    p_cur->next = new;
    

    
}
