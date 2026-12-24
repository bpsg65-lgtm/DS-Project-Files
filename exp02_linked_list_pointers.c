#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

struct Node *head = NULL;

void insertBegin(int val) {
    struct Node *n = malloc(sizeof(struct Node));
    n->data = val;
    n->next = head;
    head = n;
}

void insertEnd(int val) {
    struct Node *n = malloc(sizeof(struct Node));
    n->data = val;
    n->next = NULL;
    if (!head) { head = n; return; }
    struct Node *t = head;
    while (t->next) t = t->next;
    t->next = n;
}

void deleteVal(int val) {
    struct Node *t = head, *prev = NULL;
    while (t && t->data != val) { prev = t; t = t->next; }
    if (!t) { printf("Not found\n"); return; }
    if (!prev) head = t->next;
    else prev->next = t->next;
    free(t);
}

void display() {
    for (struct Node *t = head; t; t = t->next)
        printf("%d -> ", t->data);
    printf("NULL\n");
}

int main() {
    insertEnd(10); insertEnd(20); insertBegin(5);
    display();
    deleteVal(10);
    display();
    return 0;
}
