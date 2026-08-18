#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node* lChild;
    struct Node* rChild;
};

int sumBST(struct Node* root)
{
    if (root == NULL)
    {
        return 0;
    }

    int sum = sumBST(root->lChild) + sumBST(root->rChild);
    if (root->data > 10)
    {
        sum += root->data;
    }
    
    return sum;
}

// Helper function to create a new node
struct Node* newNode(int data) {
    struct Node* node = (struct Node*)malloc(sizeof(struct Node));
    node->data = data;
    node->lChild = NULL;
    node->rChild = NULL;
    return node;
}

int main() {
    // Create a sample BST
    struct Node *root = newNode(19);
    root->lChild = newNode(5);
    root->rChild = newNode(20);
    root->lChild->lChild = newNode(2);
    root->lChild->rChild = newNode(18);
    // root->rChild->lChild = newNode(5);
    // root->rChild->rChild = newNode(7);

    int totalSum = sumBST(root);
    printf("Sum of all nodes (Iterative): %d\n", totalSum); // Output: 57

    return 0;
}