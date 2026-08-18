#include <stdio.h>
#include <stdlib.h>

typedef struct Stack
{
    struct Queue* q1;
    struct Queue* q2;
    int count;
} Stack;

typedef struct Data
{
    int data;
}Data;

void pop(Stack* s, Data* d)
{
    
}