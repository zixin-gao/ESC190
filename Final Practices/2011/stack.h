#ifndef STACK_H
#define STACK_H

#include <stdbool.h>

/* The type used to represent a stack */
typedef struct stack *stack_ptr_t;

/* Create and return a new Stack */
stack_ptr_t stack_create(void);

/* Free all memory allocated for a Stack */
void stack_destroy(stack_ptr_t s);

/* Return whether or not a Stack is empty */
bool stack_is_empty(const stack_ptr_t s);

/* Add an item to the top of a Stack */
void stack_push(stack_ptr_t s, void *x);

/* Remove and return the item on top of a Stack */
void *stack_pop(stack_ptr_t s);

#endif /* STACK_H */