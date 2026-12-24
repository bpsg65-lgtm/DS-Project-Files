#include <stdio.h>
#define MAX 5

int stack[MAX], top = -1;

void push(int val) {
    if (top == MAX - 1) { printf("Overflow\n"); return; }
    stack[++top] = val;
    printf("Pushed %d\n", val);
}

void pop() {
    if (top == -1) { printf("Underflow\n"); return; }
    printf("Popped %d\n", stack[top--]);
}

void display() {
    if (top == -1) { printf("Empty\n"); return; }
    for (int i = top; i >= 0; i--) printf("%d ", stack[i]);
    printf("\n");
}

int main() {
    pop();
    push(10); push(20); push(30);
    display();
    pop();
    display();
    return 0;
}
