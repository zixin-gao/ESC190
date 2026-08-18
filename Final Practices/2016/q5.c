#include <stdio.h>
#include <stdlib.h>

#define NODES 6

struct Node {
    int data;
    struct Node *link;
};

struct adjList {
    struct Node *ptrArray[NODES];
    int visitedNodes[NODES];
};

int longestPathLength(struct adjList *al, int n) 
{
    // check if already visited
    if (al->visitedNodes[n])
    {
        return 0;
    }

    al->visitedNodes[n] = 1;
    int max_length = 0;
    struct Node* current = al->ptrArray[n];

    while (current != NULL)
    {
        int current_length = longestPathLength(al, current->data);
        if (current_length > max_length)
        {
            max_length = current_length;
        }
        current = current->link;
    }

    al->visitedNodes[n] = 0;
    return max_length + 1;
}