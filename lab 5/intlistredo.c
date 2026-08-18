#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <intlist.h>

// Allocate memory for an object of type IntList, initialize
// its data to equal the data in data_arr, and set its size
// Store the address of the new object in *p_IntList
void create_list_from_data(IntList **p_IntList, int *data_arr, int size)
{
    IntList* newList = (IntList*) malloc(sizeof(IntList));
    newList->data = (int*) malloc(sizeof(int) * size);
    memcpy(newList->data, data_arr, size * sizeof(int));

    newList->size = size;
    newList->capacity = size;

    *p_IntList = newList;
}

// Append new_elem to the end of list
void list_append(IntList *list, int new_elem)
{
    if (list->capacity == list->size)
    {
        list->capacity++;
        list->data = (int*)realloc(list->data, sizeof(int) * (list->capacity));
    }

    (list->data)[list->size] = new_elem;
    list->size++;
}

// Insert new_elem at index in list. new_elem should now be at
// location index.
// Use the function memmove to move elements of list->data as needed
// If the capacity needs to grow, use realloc to increase the capacity by
// a factor of 2
void list_insert(IntList *list, int new_elem, int index)
{
    if (list->capacity == list->size)
    {
        list->capacity++;
        list->data = (int*)realloc(list->data, sizeof(int) * (list->capacity));
    }

    memmove(&list->data[index+1], &list->data[index], sizeof(int) * (list->size - index));
    list->data[index] = new_elem;
    list->size++;
}

// Delete the element at index index
void list_delete(IntList *list, int index)
{
    memmove(&list->data[index], &list->data[index+1], sizeof(int) * (list->size - index - 1));
    list->size--;

    if (list->capacity >= 2 * list->size)
    {
        list->data = (int*) realloc (list->data, list->capacity / 2 * sizeof(int));
    }
}

// call free as appropriate to free the memory used by list
// Note: the order in which you free list->data and list
// itself is important (how?)
void list_destroy(IntList *list)
{
    free(list->data);
    free(list);
}