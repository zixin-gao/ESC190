#include "q3.h"
#include <stdio.h>

void bfTraversal(struct adjMat* aM, int n)
{
    if (n < 0 || n >= NODES) return;

    struct Queue* queue = initQueue();
    aM->visitedNodes[n] = 1;
    enqueue(queue, n);

    while(!isEmpty(queue))
    {
        int cur_node = dequeue(queue);
        printf("%d ", cur_node);

        for (int i = 0; i < NODES; i++)
        {
            if(aM->mat[cur_node][i] && !aM->visitedNodes[i])
            {
                aM->visitedNodes[i] = 1;
                enqueue(queue, i);
            }
        }
    }
}

void bfTraversalRecursive(struct adjMat* aM, Queue *q)
{
    if (isEmpty(q)) return;

    int current = dequeue(q);
    printf("%d ", current);

    for (int i = 0; i < NODES; i++)
    {
        if (aM->mat[current][i] && !aM->visitedNodes[i])
        {
            aM->visitedNodes[i] = 1;
            enqueue(q, i);
        }
    }

    bfTraversalRecursive(aM, q);
}

int main() {
    // Example adjacency matrix (directed graph)
    struct adjMat graph = {
        .mat = {
            {0, 1, 0, 1, 1, 0}, // Node 0 -> 1, 3, 4
            {0, 0, 1, 0, 0, 0}, // Node 1 -> 2
            {0, 0, 0, 0, 0, 0}, // Node 2 -> (no edges)
            {0, 0, 0, 0, 0, 1}, // Node 3 -> 5
            {0, 0, 0, 0, 0, 0}, // Node 4 -> (no edges)
            {0, 0, 1, 0, 0, 0}  // Node 5 -> 2
        },
        .visitedNodes = {0} // Initialize all nodes as unvisited
    };

    printf("Iterative BFS starting from node 0: ");
    bfTraversal(&graph, 0); // Output: 0 1 3 4 5 2

    // Reset visited nodes for recursive test
    for (int i = 0; i < NODES; i++) {
        graph.visitedNodes[i] = 0;
    }

    printf("\nRecursive BFS starting from node 0: ");
    Queue *q = initQueue();
    graph.visitedNodes[0] = 1;
    enqueue(q, 0);
    bfTraversalRecursive(&graph, q);

    return 0;
}