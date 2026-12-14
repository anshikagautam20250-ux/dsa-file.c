// B2: Implementation of Stack using Pointers
#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

struct node *top = NULL;

void push(int val) {
    struct node *p = (struct node *)malloc(sizeof(struct node));
    p->data = val;
    p->next = top;
    top = p;
    printf("%d pushed\n", val);
}

void pop() {
    if (top == NULL) { printf("Stack Underflow\n"); return; }
    struct node *t = top;
    printf("%d popped\n", t->data);
    top = top->next;
    free(t);
}

void peek() {
    if (top == NULL) { printf("Stack is empty\n"); return; }
    printf("Top element: %d\n", top->data);
}

void display() {
    if (top == NULL) { printf("Stack is empty\n"); return; }
    struct node *t = top;
    printf("Stack (top to bottom): ");
    while (t != NULL) {
        printf("%d ", t->data);
        t = t->next;
    }
    printf("\n");
}

int main() {
    int choice, val;
    do {
        printf("\n--- Stack using Pointers ---\n");
        printf("1. Push\n2. Pop\n3. Peek\n4. Display\n5. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1:
                printf("Enter value: "); scanf("%d", &val);
                push(val); break;
            case 2: pop(); break;
            case 3: peek(); break;
            case 4: display(); break;
            case 5: printf("Bye!\n"); break;
            default: printf("Invalid choice\n");
        }
    } while (choice != 5);
    return 0;
}
