#include <stdio.h>
#include <stdlib.h>
#include "intset.h"

//Create an intset, and place a pointer to it in *s.
void intset_create(struct intset **s)
{
    *s = (intset*) malloc (sizeof(intset));
    (*s)->head = NULL;
}

//Add the elements from array elems to intset s. There are
//num_elems elements in elems
void intset_add(struct intset *s, int *elems, int num_elems)
{
    node *p_cur = s->head;

    // traverse to the end if list not empty
    if (p_cur != NULL)
    {
        while (p_cur->next != NULL)
        {
            p_cur = p_cur->next;
        }
    }

    for (int i=0; i < num_elems; i++)
    {
        node* new = (node*) malloc (sizeof(node));
        new->data = elems[i];
        new->next = NULL;
        
        if (s->head == NULL)
        {
            s->head->next = new;
            p_cur = s->head;
        }
        else
        {
            p_cur->next = new;
            p_cur = p_cur->next;
        }
    }
}

//Return 1 if element elem is in intset s. Otherwise return 0.
int intset_iselem(struct intset *s, int elem)
{
    node* p_cur = s->head;

    while(p_cur != NULL)
    {
        if(p_cur->data == elem)
        {
            return 1;
        }
        p_cur = p_cur->next;
    }
    return 0;
}

//Remove element elem from s, of eleme is in s. If the element 
//is not in s, do nothing.
//free memory that's not needed anymore
void intset_remove(struct intset *s, int elem)
{
    if (s->head->data == elem)
    {
        node* temp = s->head;
        s->head = s->head->next;
        free(temp);
    }

    node *p_cur = s->head;
    node *p_prev = s->head;

    while(p_cur != NULL)
    {
        if (p_cur->data == elem)
        {
            p_prev->next = p_cur->next;
            free(p_cur);
        }
        else
        {
            p_prev = p_cur;
            p_cur = p_cur->next;
        }
    }
}