#include <stdio.h>
#include <stdlib.h>
#include "stack.h"

typedef struct tree_node
{
    long elem;
    struct tree_node* left, *middle, *right;
} tree_node_t;

typedef struct stack_item
{
    tree_node_t* node;
    int child_index;
} stack_item_t;

