#include <stdio.h>
#include <stdlib.h>

typedef struct Node
{
    int data;
    struct Node* next;
} Node;

struct Node* mergedLinkedLists(struct Node* L1, struct Node* L2) {
    if (L1 == NULL) return L2;
    if (L2 == NULL) return L1;

    struct Node* head = L1;  // Result starts with L1's first node
    struct Node* current1 = L1;
    struct Node* current2 = L2;
    struct Node* next1, * next2;

    while (current1 != NULL && current2 != NULL) {
        // Save next pointers
        next1 = current1->next;
        next2 = current2->next;

        // Link current1 to current2
        current1->next = current2;
        
        // Link current2 to next node in L1 (if exists)
        if (next1 != NULL) {
            current2->next = next1;
        }

        // Move pointers forward
        current1 = next1;
        current2 = next2;
    }

    // If L2 was longer, remaining nodes are already linked via current2->next
    // If L1 was longer, they remain as is since we alternated until one list ended

    return head;
}

// Helper function to create a new node
struct Node* newNode(int data) {
    struct Node* node = (struct Node*)malloc(sizeof(struct Node));
    node->data = data;
    node->next = NULL;
    return node;
}

// Helper function to print a linked list
void printList(struct Node* node) {
    while (node != NULL) {
        printf("%d ", node->data);
        node = node->next;
    }
    printf("\n");
}

// Helper function to free a linked list
void freeList(struct Node* head) {
    struct Node* temp;
    while (head != NULL) {
        temp = head;
        head = head->next;
        free(temp);
    }
}

int main() {
    // Create first linked list: 1->3->5
    struct Node* L1 = newNode(1);
    L1->next = newNode(3);
    L1->next->next = newNode(5);

    // Create second linked list: 2->4->6->8->10
    struct Node* L2 = newNode(2);
    L2->next = newNode(4);
    L2->next->next = newNode(6);
    L2->next->next->next = newNode(8);
    L2->next->next->next->next = newNode(10);

    printf("List 1: ");
    printList(L1);
    printf("List 2: ");
    printList(L2);

    struct Node* merged = mergedLinkedLists(L1, L2);

    printf("Merged List: ");
    printList(merged);

    // Free the merged list (all nodes are now part of one list)
    freeList(merged);

    return 0;
}