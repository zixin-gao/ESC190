#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

float averageLinkedList(struct Node *L, int *n) {
    if (L->next == NULL) {
        (*n)++;
        return L->data;
    }

    float sum = L->data + averageLinkedList(L->next, n) * ((*n)++);
    return sum / (*n);
}






// Helper function to create a linked list from an array
struct Node* createList(int arr[], int size) {
    if (size == 0) return NULL;
    struct Node *head = (struct Node*)malloc(sizeof(struct Node));
    head->data = arr[0];
    head->next = NULL;
    
    struct Node *current = head;
    for (int i = 1; i < size; i++) {
        current->next = (struct Node*)malloc(sizeof(struct Node));
        current = current->next;
        current->data = arr[i];
        current->next = NULL;
    }
    return head;
}

// Helper function to free the linked list
void freeList(struct Node *head) {
    while (head != NULL) {
        struct Node *temp = head;
        head = head->next;
        free(temp);
    }
}

int main() {
    // Test case 1: Example from the problem
    int test1[] = {1, 2, 2, 4, 5, 7, 6, 3};
    struct Node *list1 = createList(test1, sizeof(test1)/sizeof(test1[0]));
    int count1 = 0;
    float avg1 = averageLinkedList(list1, &count1);
    printf("Test 1 - Average: %.2f (Expected: 3.75)\n", avg1);
    freeList(list1);

    // Test case 2: Single node
    int test2[] = {5};
    struct Node *list2 = createList(test2, sizeof(test2)/sizeof(test2[0]));
    int count2 = 0;
    float avg2 = averageLinkedList(list2, &count2);
    printf("Test 2 - Average: %.2f (Expected: 5.00)\n", avg2);
    freeList(list2);

    // Test case 3: All same values
    int test3[] = {3, 3, 3, 3};
    struct Node *list3 = createList(test3, sizeof(test3)/sizeof(test3[0]));
    int count3 = 0;
    float avg3 = averageLinkedList(list3, &count3);
    printf("Test 3 - Average: %.2f (Expected: 3.00)\n", avg3);
    freeList(list3);

    // Test case 4: Negative numbers
    int test4[] = {-1, -2, -3, -4};
    struct Node *list4 = createList(test4, sizeof(test4)/sizeof(test4[0]));
    int count4 = 0;
    float avg4 = averageLinkedList(list4, &count4);
    printf("Test 4 - Average: %.2f (Expected: -2.50)\n", avg4);
    freeList(list4);

    return 0;
}