#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "intlist.h"

int main() 
{
    int initial_data[] = {1, 2, 3, 4, 5};
    int size = sizeof(initial_data) / sizeof(initial_data[0]);

    // Create a list
    IntList *list;
    create_list_from_data(&list, initial_data, size);

    // Print initial list
    printf("Initial list: ");
    for (int i = 0; i < list->size; i++) {
        printf("%d ", list_get(list, i));
    }
    printf("\n");

    // Append elements
    list_append(list, 6);
    list_append(list, 7);
    printf("After appending 6 and 7: ");
    for (int i = 0; i < list->size; i++) {
        printf("%d ", list_get(list, i));
    }
    printf("\n");

    // Insert element at index 2
    list_insert(list, 99, 2);
    printf("After inserting 99 at index 2: ");
    for (int i = 0; i < list->size; i++) {
        printf("%d ", list_get(list, i));
    }
    printf("\n");

    // Delete element at index 3
    list_delete(list, 3);
    printf("After deleting element at index 3: ");
    for (int i = 0; i < list->size; i++) {
        printf("%d ", list_get(list, i));
    }
    printf("\n");

    // Retrieve a specific element
    int value = list_get(list, 4);
    printf("Element at index 4: %d\n", value);

    // Free memory
    list_destroy(list);

    return 0;

}
