#include "stack.h"
#include <stdlib.h>
#include <assert.h>

/* Node structure for the linked list implementation */
typedef struct stack_node {
    void *data;
    struct stack_node *next;
} stack_node_t;

/* Stack structure */
struct stack {
    stack_node_t *top;
};

/* Create a new empty stack */
stack_ptr_t stack_create(void) {
    stack_ptr_t s = malloc(sizeof(struct stack));
    if (!s) return NULL;
    
    s->top = NULL;
    return s;
}

/* Destroy the stack and free all memory */
void stack_destroy(stack_ptr_t s) {
    assert(s != NULL);
    
    while (!stack_is_empty(s)) {
        stack_pop(s);  // Pops and frees nodes
    }
    free(s);
}

/* Check if stack is empty */
bool stack_is_empty(const stack_ptr_t s) {
    assert(s != NULL);
    return s->top == NULL;
}

/* Push an item onto the stack */
void stack_push(stack_ptr_t s, void *x) {
    assert(s != NULL);
    
    stack_node_t *new_node = malloc(sizeof(stack_node_t));
    if (!new_node) {
        exit(EXIT_FAILURE);  // Terminate on allocation failure
    }
    
    new_node->data = x;
    new_node->next = s->top;
    s->top = new_node;
}

/* Pop an item from the stack */
void *stack_pop(stack_ptr_t s) {
    assert(s != NULL);
    
    if (stack_is_empty(s)) {
        exit(EXIT_FAILURE);  // Terminate on empty stack
    }
}