#include <stdlib.h>

struct Node
{
    int val;
    struct Node* next;
};

void moveToEnd(struct Node** front, struct Node** end, int k)
{
    // checck if it is empty
    if (*front == NULL) return;

    if (k == 1)
    {
        struct Node* first = *front;
        *front = (*front)->next;
        (*end)->next = first;
        first->next = NULL;
        (*end) = first;
        return;
    }

    struct Node* first = *front;
    *front = (*front)->next;
    moveToEnd(front, end, k-1);
    (*end)->next = first;
    first->next = NULL;
    *end = first;
}