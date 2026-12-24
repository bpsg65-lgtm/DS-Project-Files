#include <stdio.h>
#define MAX 10

int data[MAX], next[MAX], head = -1, freeIdx = 0;

void insert(int val) {
    if (freeIdx >= MAX) { printf("Full\n"); return; }
    data[freeIdx] = val;
    next[freeIdx] = head;
    head = freeIdx++;
}

void deleteVal(int val) {
    int curr = head, prev = -1;
    while (curr != -1 && data[curr] != val) {
        prev = curr;
        curr = next[curr];
    }
    if (curr == -1) { printf("Not found\n"); return; }
    if (prev == -1) head = next[curr];
    else next[prev] = next[curr];
}

void display() {
    for (int i = head; i != -1; i = next[i])
        printf("%d -> ", data[i]);
    printf("NULL\n");
}

int main() {
    insert(10); insert(20); insert(30);
    display();
    deleteVal(20);
    display();
    return 0;
}
