#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *left, *right;
};

struct Node* insert(struct Node *root, int val) {
    if (!root) {
        struct Node *n = malloc(sizeof(struct Node));
        n->data = val; n->left = n->right = NULL;
        return n;
    }
    if (val < root->data) root->left = insert(root->left, val);
    else if (val > root->data) root->right = insert(root->right, val);
    return root;
}

void preorder(struct Node *r) {
    if (!r) return;
    printf("%d ", r->data);
    preorder(r->left);
    preorder(r->right);
}

void inorder(struct Node *r) {
    if (!r) return;
    inorder(r->left);
    printf("%d ", r->data);
    inorder(r->right);
}

void postorder(struct Node *r) {
    if (!r) return;
    postorder(r->left);
    postorder(r->right);
    printf("%d ", r->data);
}

int main() {
    struct Node *root = NULL;
    int vals[] = {45, 25, 65, 15, 35, 55, 75};
    for (int i = 0; i < 7; i++) root = insert(root, vals[i]);

    printf("PreOrder:  "); preorder(root); printf("\n");
    printf("InOrder:   "); inorder(root);  printf("\n");
    printf("PostOrder: "); postorder(root); printf("\n");
    return 0;
}
