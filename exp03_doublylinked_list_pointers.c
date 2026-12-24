#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *prev, *next;
};

struct Node *head = NULL;

void insertBegin(int val) {
    struct Node *n = malloc(sizeof(struct Node));
    n->data = val;
    n->prev = NULL;
    n->next = head;
    if (head) head->prev = n;
    head = n;
}

void deleteVal(int val) {
    struct Node *t = head;
    while (t && t->data != val) t = t->next;
    if (!t) { printf("Not found\n"); return; }
    if (t->prev) t->prev->next = t->next;
    else head = t->next;
    if (t->next) t->next->prev = t->prev;
    free(t);
}

void display() {
    struct Node *t = head, *last = NULL;
    printf("Forward:  ");
    while (t) { printf("%d <-> ", t->data); last = t; t = t->next; }
    printf("NULL\nBackward: ");
    while (last) { printf("%d <-> ", last->data); last = last->prev; }
    printf("NULL\n");
}

int main() {
    insertBegin(30); insertBegin(20); insertBegin(10);
    display();
    deleteVal(20);
    display();
    return 0;
}
