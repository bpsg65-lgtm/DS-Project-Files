#include <stdio.h>

int stk[20], sp = -1;

void showStack() {
    printf("  Stack: ");
    if (sp < 0) printf("[empty]");
    for (int i = sp; i >= 0; i--) printf("[fact(%d)] ", stk[i]);
    printf("\n");
}

int fact(int n) {
    stk[++sp] = n;
    printf("CALL fact(%d)\n", n);
    showStack();

    int res = (n <= 1) ? 1 : n * fact(n - 1);

    printf("RETURN fact(%d) = %d\n", n, res);
    sp--;
    showStack();
    return res;
}

int main() {
    int n = 4;
    printf("Factorial of %d = %d\n", n, fact(n));
    return 0;
}
