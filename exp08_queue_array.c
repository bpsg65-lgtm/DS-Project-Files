#include <stdio.h>
#define MAX 5

int q[MAX], front = 0, rear = -1;

void enqueue(int val) {
    if (rear == MAX - 1) { printf("Overflow\n"); return; }
    q[++rear] = val;
    printf("Inserted %d\n", val);
}

void dequeue() {
    if (front > rear) { printf("Underflow\n"); return; }
    printf("Deleted %d\n", q[front++]);
}

void display() {
    if (front > rear) { printf("Empty\n"); return; }
    for (int i = front; i <= rear; i++) printf("%d ", q[i]);
    printf("\n");
}

int main() {
    dequeue();
    enqueue(10); enqueue(20); enqueue(30);
    display();
    dequeue();
    display();
    return 0;
}
