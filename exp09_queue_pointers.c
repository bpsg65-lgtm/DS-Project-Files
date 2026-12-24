#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

struct Node *front = NULL, *rear = NULL;

void enqueue(int val) {
    struct Node *n = malloc(sizeof(struct Node));
    n->data = val;
    n->next = NULL;
    if (!rear) front = rear = n;
    else { rear->next = n; rear = n; }
    printf("Inserted %d\n", val);
}

void dequeue() {
    if (!front) { printf("Underflow\n"); return; }
    struct Node *t = front;
    printf("Deleted %d\n", t->data);
    front = front->next;
    if (!front) rear = NULL;
    free(t);
}

void display() {
    if (!front) { printf("Empty\n"); return; }
    for (struct Node *t = front; t; t = t->next) printf("%d ", t->data);
    printf("\n");
}

int main() {
    enqueue(5); enqueue(15); enqueue(25);
    display();
    dequeue();
    display();
    return 0;
}
