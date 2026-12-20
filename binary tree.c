C program to create a binary tree and display its elements using a preorder traversal.

#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *left, *right;
};

struct Node* createNode(int data) {
    struct Node* newNode =
        (struct Node*)malloc(sizeof(struct Node));

    newNode->data = data;
    newNode->left = NULL;
    newNode->right = NULL;

    return newNode;
}

void display(struct Node* root) {
    if (root != NULL) {
        printf("%d ", root->data);
        display(root->left);
        display(root->right);
    }
}

int main() {
    struct Node* root = createNode(10);

    root->left = createNode(20);
    root->right = createNode(30);
    root->left->left = createNode(40);
    root->left->right = createNode(50);

    printf("Binary Tree Elements: ");
    display(root);

    return 0;
}

OUTPUT:
Binary Tree Elements: 10 20 40 50 30
