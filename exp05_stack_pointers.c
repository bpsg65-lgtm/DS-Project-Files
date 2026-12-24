#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

struct Node *top = NULL;

void push(int val) {
    struct Node *n = malloc(sizeof(struct Node));
    n->data = val;
    n->next = top;
    top = n;
    printf("Pushed %d\n", val);
}

void pop() {
    if (!top) { printf("Underflow\n"); return; }
    struct Node *t = top;
    printf("Popped %d\n", t->data);
    top = top->next;
    free(t);
}

void display() {
    if (!top) { printf("Empty\n"); return; }
    for (struct Node *t = top; t; t = t->next) printf("%d ", t->data);
    printf("\n");
}

int main() {
    push(11); push(22); push(33);
    display();
    pop();
    display();
    return 0;
}
