#include <stdio.h>
#include <stdlib.h>

// Define a node structure for binary tree
struct Node {
    int data;
    struct Node* left;
    struct Node* right;
};

// Create a new node (recursive input)
struct Node* create_node() {
    int x;
    printf("Enter data (give -1 for no node): ");
    scanf("%d", &x);

    if (x == -1) {
        return NULL;
    }

    struct Node* new_node = (struct Node*)malloc(sizeof(struct Node));
    new_node->data = x;

    printf("Enter left child of %d:", x);
    new_node->left = create_node();

    printf("Enter right child of %d:", x);
    new_node->right = create_node();

    return new_node;
}

// Preorder Traversal (Root -> Left -> Right)
void preorder(struct Node* root) {
    if (root == NULL) return;
    printf("%d ", root->data);   // Visit root
    preorder(root->left);        // Traverse left
    preorder(root->right);       // Traverse right
}

// Inorder Traversal (Left -> Root -> Right)
void inorder(struct Node* root) {
    if (root == NULL) return;
    inorder(root->left);         // Traverse left
    printf("%d ", root->data);   // Visit root
    inorder(root->right);        // Traverse right
}

// Postorder Traversal (Left -> Right -> Root)
void postorder(struct Node* root) {
    if (root == NULL) return;
    postorder(root->left);       // Traverse left
    postorder(root->right);      // Traverse right
    printf("%d ", root->data);   // Visit root
}

int main() {
    struct Node* root = NULL;

    root = create_node();

    printf("\nPreorder Traversal: ");
    preorder(root);

    printf("\nInorder Traversal: ");
    inorder(root);

    printf("\nPostorder Traversal: ");
    postorder(root);

    printf("\n");

    return 0;
}
