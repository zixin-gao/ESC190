#if !defined (__LINKEDLIST_H__)
#define __LINKEDLIST_H__

typedef struct node{
    int data;
    struct node *next;
} node;

typedef struct LL{
    node *head;
    int size;
} LL;

void LL_append(LL *my_list, int new_elem);
int validate_list_length(LL* mylist);
void delete_node(LL* mylist, int index);
void showList(LL mylist);

#endif