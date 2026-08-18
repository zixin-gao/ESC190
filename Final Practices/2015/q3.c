#include <stdlib.h>
#include <stdio.h>

typedef struct Node
{
    int data;
    struct Node* next;
} Node;

void bubbleSort(struct Node** l1)
{
    if ((*l1) == NULL || (*l1)->next == NULL)
    {
        return;
    }

    Node* cur = *l1;
    Node* sort = (*l1)->next;
    int temp;

    while (cur != NULL)
    {
        while (sort != NULL)
        {
            if (sort->data > cur->data)
            {
                int temp = sort->data;
                sort->data = cur->data;
                cur->data = temp;
            }
            sort = sort->next;
        }
        cur = cur->next;
        if (cur != NULL)
        {
            sort = cur->next;
        }
    }

}

// Function to print the linked list
void printList(struct Node *node) {
    while (node != NULL) {
        printf("%d ", node->data);
        node = node->next;
    }
    printf("\n");
}

// Function to create a new node
struct Node* newNode(int data) {
    struct Node* node = (struct Node*)malloc(sizeof(struct Node));
    node->data = data;
    node->next = NULL;
    return node;
}

// Function to free the linked list
void freeList(struct Node *head) {
    struct Node *tmp;
    while (head != NULL) {
        tmp = head;
        head = head->next;
        free(tmp);
    }
}

// Test function
void testSort(struct Node *head, void (*sortFunc)(struct Node**), const char *name) {
    printf("Testing %s:\n", name);
    printf("Original list: ");
    printList(head);
    
    sortFunc(&head);
    
    printf("Sorted list:   ");
    printList(head);
    printf("\n");
    
    freeList(head);
}

int main() {
    // Create test lists
    struct Node *list1 = newNode(4);
    list1->next = newNode(2);
    list1->next->next = newNode(1);
    list1->next->next->next = newNode(5);
    list1->next->next->next->next = newNode(3);
    
    struct Node *list2 = newNode(9);
    list2->next = newNode(3);
    list2->next->next = newNode(7);
    list2->next->next->next = newNode(1);
    list2->next->next->next->next = newNode(4);
    
    struct Node *list3 = newNode(1);
    list3->next = newNode(2);
    list3->next->next = newNode(3);
    list3->next->next->next = newNode(4);
    list3->next->next->next->next = newNode(5);
    
    struct Node *list4 = newNode(5);
    list4->next = newNode(4);
    list4->next->next = newNode(3);
    list4->next->next->next = newNode(2);
    list4->next->next->next->next = newNode(1);
    
    // Test iterative version
    testSort(list1, bubbleSort, "Iterative Bubble Sort");
    
    // Create new lists for recursive test (since previous ones were freed)
    list2 = newNode(9);
    list2->next = newNode(3);
    list2->next->next = newNode(7);
    list2->next->next->next = newNode(1);
    list2->next->next->next->next = newNode(4);
    
    // Test recursive version
    testSort(list2, bubbleSort, "Recursive Bubble Sort");
    
    // Test already sorted list
    testSort(list3, bubbleSort, "Iterative on already sorted list");
    
    // Test reverse sorted list
    testSort(list4, bubbleSort, "Recursive on reverse sorted list");
    
    return 0;
}