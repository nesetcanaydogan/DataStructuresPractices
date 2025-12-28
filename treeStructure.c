#include <stdio.h>
#include <stdlib.h>

typedef struct Tree {
    int data;
    struct Tree *left;
    struct Tree *right;
} Tree;

// Create a new Tree
Tree* createTree(int data) {
    Tree* item = (Tree *)malloc(sizeof(Tree));

    item->data = data;
    item->left = NULL;
    item->right = NULL;

    return item;
}

void addLeftChildToTree(Tree *root, int data) {
    if (root == NULL) return;
    Tree* item = (Tree *)malloc(sizeof(Tree));
    if (item == NULL) return;

    item->data = data;
    item->left = NULL;
    item->right = NULL;

    if (root->left == NULL) {
        root->left = item;
    } else {
        while (root->left != NULL) {
            root = root->left;
        }
        root->left = item;
    }
}

void inorder(Tree *root) {
    if (root == NULL) return;

    inorder(root->left);
    printf("%d ", root->data);
    inorder(root->right);
}

void preorder(Tree *root) {
    if (root == NULL) return;

    printf("%d ", root->data);
    preorder(root->left);
    preorder(root->right);
}

void postorder(Tree *root) {
    if (root == NULL) return;

    postorder(root->left);
    postorder(root->right);
    printf("%d ", root->data);
}

int main () {
    Tree *tree = createTree(5);

    addLeftChildToTree(tree, 10);

    inorder(tree);

    free(tree);
}