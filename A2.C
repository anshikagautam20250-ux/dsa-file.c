// A2: Implementation of Linked List using Pointers
#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

struct node *head = NULL;

struct node *create(int val) {
    struct node *p = (struct node *)malloc(sizeof(struct node));
    p->data = val;
    p->next = NULL;
    return p;
}

void insert_begin(int val) {
    struct node *p = create(val);
    p->next = head;
    head = p;
}

void insert_end(int val) {
    struct node *p = create(val);
    if (head == NULL) { head = p; return; }
    struct node *t = head;
    while (t->next != NULL)
        t = t->next;
    t->next = p;
}

void delete_value(int val) {
    struct node *t = head, *prev = NULL;
    while (t != NULL && t->data != val) {
        prev = t;
        t = t->next;
    }
    if (t == NULL) { printf("%d not found\n", val); return; }
    if (prev == NULL) head = t->next;
    else prev->next = t->next;
    free(t);
    printf("Deleted %d\n", val);
}

void display() {
    if (head == NULL) { printf("List is empty\n"); return; }
    struct node *t = head;
    printf("List: ");
    while (t != NULL) {
        printf("%d -> ", t->data);
        t = t->next;
    }
    printf("NULL\n");
}

int main() {
    int choice, val;
    do {
        printf("\n--- Linked List using Pointers ---\n");
        printf("1. Insert at beginning\n2. Insert at end\n3. Delete a value\n4. Display\n5. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1:
                printf("Enter value: "); scanf("%d", &val);
                insert_begin(val); break;
            case 2:
                printf("Enter value: "); scanf("%d", &val);
                insert_end(val); break;
            case 3:
                printf("Enter value to delete: "); scanf("%d", &val);
                delete_value(val); break;
            case 4: display(); break;
            case 5: printf("Bye!\n"); break;
            default: printf("Invalid choice\n");
        }
    } while (choice != 5);
    return 0;
}
