#include <stdbool.h>
#include <stdio.h>

typedef struct list_node
{
    long value;
    struct list_node *prev;
    struct list_node *next;
} list_node_t;

bool find(long elem, list_node_t **first) {
    if (*first == NULL) {
        return false;
    }

    list_node_t *current = *first;
    list_node_t *found_node = NULL;

    // Search for the element
    while (current != NULL) {
        if (current->value == elem) {
            found_node = current;
            break;
        }
        current = current->next;
    }

    if (found_node == NULL) {
        return false;
    }

    // If already at front, return true
    if (found_node == *first) {
        return true;
    }

    // Remove found node from its current position
    if (found_node->prev != NULL) {
        found_node->prev->next = found_node->next;
    }
    if (found_node->next != NULL) {
        found_node->next->prev = found_node->prev;
    }

    // Insert at front
    found_node->prev = NULL;
    found_node->next = *first;
    (*first)->prev = found_node;
    *first = found_node;

    return true;
}


// Helper function to print the list
void print_list(list_node_t *node) {
    printf("List: ");
    while (node != NULL) {
        printf("%ld", node->value);
        if (node->next != NULL) {
            printf(" <-> ");
        }
        node = node->next;
    }
    printf("\n");
}

// Helper function to create a new node
list_node_t *create_node(long value) {
    list_node_t *node = malloc(sizeof(list_node_t));
    node->value = value;
    node->prev = NULL;
    node->next = NULL;
    return node;
}

// Helper function to free the entire list
void free_list(list_node_t *node) {
    while (node != NULL) {
        list_node_t *next = node->next;
        free(node);
        node = next;
    }
}

// Test function
void test_find() {
    printf("=== Testing find() ===\n");
    
    // Create list: 1 <-> 2 <-> 3 <-> 4
    list_node_t *node1 = create_node(1);
    list_node_t *node2 = create_node(2);
    list_node_t *node3 = create_node(3);
    list_node_t *node4 = create_node(4);
    
    node1->next = node2;
    node2->prev = node1;
    node2->next = node3;
    node3->prev = node2;
    node3->next = node4;
    node4->prev = node3;
    
    list_node_t *head = node1;
    
    printf("Initial list:\n");
    print_list(head);
    
    // Test case 1: Find existing element (3)
    printf("\nSearching for 3...\n");
    bool found = find(3, &head);
    printf("Found: %s\n", found ? "true" : "false");
    printf("List after search:\n");
    print_list(head);  // Should be: 3 <-> 1 <-> 2 <-> 4
    
    // Test case 2: Find non-existing element (5)
    printf("\nSearching for 5...\n");
    found = find(5, &head);
    printf("Found: %s\n", found ? "true" : "false");
    printf("List after search:\n");
    print_list(head);  // Should be unchanged
    
    // Test case 3: Find first element (3)
    printf("\nSearching for 3 again...\n");
    found = find(3, &head);
    printf("Found: %s\n", found ? "true" : "false");
    printf("List after search:\n");
    print_list(head);  // Should be unchanged (already at front)
    
    free_list(head);
}

int main() {
    test_find();
    return 0;
}