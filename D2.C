// D2: BST traversals - PreOrder / InOrder / PostOrder
#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *left, *right;
};

struct node *insert(struct node *root, int val) {
    if (root == NULL) {
        struct node *p = (struct node *)malloc(sizeof(struct node));
        p->data = val;
        p->left = p->right = NULL;
        return p;
    }
    if (val < root->data)
        root->left = insert(root->left, val);
    else if (val > root->data)
        root->right = insert(root->right, val);
    return root;
}

void preorder(struct node *r) {
    if (r == NULL) return;
    printf("%d ", r->data);
    preorder(r->left);
    preorder(r->right);
}

void inorder(struct node *r) {
    if (r == NULL) return;
    inorder(r->left);
    printf("%d ", r->data);
    inorder(r->right);
}

void postorder(struct node *r) {
    if (r == NULL) return;
    postorder(r->left);
    postorder(r->right);
    printf("%d ", r->data);
}

int main() {
    struct node *root = NULL;
    int n, val;
    printf("How many elements? ");
    scanf("%d", &n);
    printf("Enter %d elements: ", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &val);
        root = insert(root, val);
    }
    printf("\nPreOrder  : "); preorder(root);
    printf("\nInOrder   : "); inorder(root);
    printf("\nPostOrder : "); postorder(root);
    printf("\n");
    return 0;
}
