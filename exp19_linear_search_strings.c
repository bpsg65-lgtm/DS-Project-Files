#include <stdio.h>
#include <string.h>

int linearSearchStr(char a[][20], int n, const char *key) {
    for (int i = 0; i < n; i++)
        if (strcmp(a[i], key) == 0) return i;
    return -1;
}

int main() {
    char names[][20] = {"Rohan", "Meera", "Karan", "Sneha", "Vikram"};
    int n = 5;

    int i1 = linearSearchStr(names, n, "Sneha");
    int i2 = linearSearchStr(names, n, "Pooja");

    printf("Sneha -> %s (index %d)\n", i1 != -1 ? "Found" : "Not Found", i1);
    printf("Pooja -> %s (index %d)\n", i2 != -1 ? "Found" : "Not Found", i2);
    return 0;
}
