#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#define NODES 6 

// Stack implementation
typedef struct Data {
    int value;
} Data;

typedef struct StackNode {
    Data data;
    struct StackNode *next;
} StackNode;

typedef struct Stack {
    StackNode *top;
} Stack;

// Stack functions
Stack *initStack() {
    Stack *s = (Stack *)malloc(sizeof(Stack));
    s->top = NULL;
    return s;
}

void push(Stack *s, Data d) {
    StackNode *newNode = (StackNode *)malloc(sizeof(StackNode));
    newNode->data = d;
    newNode->next = s->top;
    s->top = newNode;
}

Data pop(Stack *s) {
    if (s->top == NULL) {
        fprintf(stderr, "Stack underflow!\n");
        exit(EXIT_FAILURE);
    }
    StackNode *temp = s->top;
    Data poppedData = temp->data;
    s->top = temp->next;
    free(temp);
    return poppedData;
}

int isEmpty(Stack *s) {
    return (s->top == NULL);
}

void deleteStack(Stack *s) {
    while (!isEmpty(s)) {
        pop(s);
    }
    free(s);
}

// Graph representation
struct adjMat {
    int matrix[NODES][NODES];
    int vNodes[NODES];
};




void dfTraversal(struct adjMat* aM, int n)
{
    // initialization
    int visited[NODES] = {0};
    Stack* stack = initStack();

    Data root;
    root.value = n;
    push(stack, root);

    while (!isEmpty(stack))
    {
        Data current = pop(stack);
        int node = current.value;

        if (!visited[node])
        {
            visited[node] = 1;
            printf("%d ", node);

            for (int i = NODES - 1; i >= 0; i--)
            {
                if (aM->matrix[node][i] && !visited[i])
                {
                    Data next;
                    next.value = i;
                    push(stack, next);
                }
            }
        }
    }
    deleteStack(stack);
}

void dfTraversalR(int matrix[NODES][NODES], int n, bool visited[NODES]) {
    if (n < 0 || n >= NODES || visited[n]) return;
    
    visited[n] = true;
    printf("%d ", n);
    
    for (int i = 0; i < NODES; i++) {
        if (matrix[n][i] && !visited[i]) {
            dfTraversalR(matrix, i, visited);
        }
    }
}

// Test case
int main() {
    // Example adjacency matrix (directed graph)
    struct adjMat graph = {
        .matrix = {
            {0, 1, 0, 1, 0, 0}, // Node 0 -> 1, 4
            {0, 0, 0, 0, 1, 0},  // Node 1 -> 2
            {0, 0, 0, 1, 0, 0},  // Node 2 -> 3
            {0, 0, 0, 0, 0, 1},  // Node 3 -> 5
            {0, 0, 1, 0, 0, 1},  // Node 4 -> 2
            {0, 0, 0, 0, 0, 0}   // Node 5 -> (no outgoing edges)
        },
        .vNodes = {1, 1, 1, 1, 1, 1} // All nodes are valid
    };

    printf("DFS traversal starting from node 0: ");
    dfTraversal(&graph, 0); // Output: 0 1 2 3 5 4
    bool visited[NODES] = {false};
    
    printf("DFS traversal starting from node 0: ");
    dfTraversalR(graph.matrix, 0, visited);
    return 0;
}