#include <stdlib.h>
#include <stdio.h>
#include <string.h>
#include "linkedlist.h"

void LL_append(LL *my_list, int new_elem) {
    node *new_node = (node*)malloc(sizeof(node)); 
    new_node->data = new_elem; 
    new_node->next = NULL; 
    if (my_list->head == NULL) {
        my_list->head = new_node; 
    } 
    else {	 
        node *current_node = my_list->head; 
        while (current_node->next != NULL) {
            current_node = current_node->next; 
        }
        current_node->next = new_node;
    }
    my_list->size++;
}

int validate_list_length(LL* mylist)
{
    int actual_length = 0;
    node* cur_ptr = mylist->head;

    while (cur_ptr) 
    {
        actual_length++;
        cur_ptr = cur_ptr->next;
    }

    return actual_length == mylist->size; 
}

void delete_node(LL* mylist, int index)
{
    if (index >= mylist->size || index < 0) // Check for invalid index
    {
        printf("ERROR: Index out of range.\n");
        return;
    }

    node* cur_ptr = mylist->head;
    node* pre_ptr = NULL;

    if (index == 0) // If deleting the head
    {
        mylist->head = cur_ptr->next;
        free(cur_ptr);
    }

    else
    {
        for(int i = 0; i < index; i++)
        {
            pre_ptr = cur_ptr;
            cur_ptr = cur_ptr->next;
        } 

        pre_ptr->next = cur_ptr->next;
        free(cur_ptr);
    }

    mylist->size--; 
}

void showList(LL mylist)
{
    node* cur_ptr = mylist.head;

    if (cur_ptr == NULL) // If the list is empty
    {
        printf("The list is empty.\n");
        return;
    }

    printf("List: ");
    while (cur_ptr != NULL) 
    {
        printf("%d -> ", cur_ptr->data);
        cur_ptr = cur_ptr->next;
    }
    printf("NULL\n"); // the end of the list
}

