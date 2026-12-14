// D1: Implementation of Binary Search Tree (insert, search, display)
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
    else
        printf("%d already exists\n", val);
    return root;
}

int search(struct node *root, int val) {
    if (root == NULL) return 0;
    if (val == root->data) return 1;
    if (val < root->data) return search(root->left, val);
    return search(root->right, val);
}

void inorder(struct node *root) {
    if (root == NULL) return;
    inorder(root->left);
    printf("%d ", root->data);
    inorder(root->right);
}

int main() {
    struct node *root = NULL;
    int choice, val;
    do {
        printf("\n--- Binary Search Tree ---\n");
        printf("1. Insert\n2. Search\n3. Display (sorted)\n4. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1:
                printf("Enter value: "); scanf("%d", &val);
                root = insert(root, val); break;
            case 2:
                printf("Enter value to search: "); scanf("%d", &val);
                if (search(root, val)) printf("%d found\n", val);
                else printf("%d not found\n", val);
                break;
            case 3:
                if (root == NULL) printf("Tree is empty\n");
                else { printf("Tree: "); inorder(root); printf("\n"); }
                break;
            case 4: printf("Bye!\n"); break;
            default: printf("Invalid choice\n");
        }
    } while (choice != 4);
    return 0;
}
