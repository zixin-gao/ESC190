#include <stdio.h>
#include <stdlib.h>
#include "linkedlist.h"

void main()
{
    LL mylist;
    mylist.head = NULL;
    mylist.size = 0;

    LL_append(&mylist, 10);
    showList(mylist);
    LL_append(&mylist, 20);
    showList(mylist);
    LL_append(&mylist, 30);
    showList(mylist);

    if (validate_list_length(&mylist)) {
        printf("List length is valid.\n");
    } else {
        printf("List length is invalid.\n");
    }

    delete_node(&mylist, 1);
    showList(mylist);
}