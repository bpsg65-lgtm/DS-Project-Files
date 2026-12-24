#include <stdio.h>
#define MAX 5

int cq[MAX], front = -1, rear = -1;

int isFull() { return (rear + 1) % MAX == front; }
int isEmpty() { return front == -1; }

void enqueue(int val) {
    if (isFull()) { printf("Overflow\n"); return; }
    if (isEmpty()) front = 0;
    rear = (rear + 1) % MAX;
    cq[rear] = val;
    printf("Inserted %d\n", val);
}

void dequeue() {
    if (isEmpty()) { printf("Underflow\n"); return; }
    printf("Deleted %d\n", cq[front]);
    if (front == rear) front = rear = -1;
    else front = (front + 1) % MAX;
}

void display() {
    if (isEmpty()) { printf("Empty\n"); return; }
    int i = front;
    while (1) {
        printf("%d ", cq[i]);
        if (i == rear) break;
        i = (i + 1) % MAX;
    }
    printf("\n");
}

int main() {
    enqueue(10); enqueue(20); enqueue(30); enqueue(40); enqueue(50);
    enqueue(60);
    display();
    dequeue(); dequeue();
    enqueue(60); enqueue(70);
    display();
    return 0;
}
