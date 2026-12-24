#include <stdio.h>
#include <string.h>

int binarySearchStr(char a[][20], int n, const char *key) {
    int lo = 0, hi = n - 1;
    while (lo <= hi) {
        int mid = lo + (hi - lo) / 2;
        int cmp = strcmp(a[mid], key);
        if (cmp == 0) return mid;
        if (cmp < 0) lo = mid + 1;
        else hi = mid - 1;
    }
    return -1;
}

int main() {
    char names[][20] = {"Amit", "Bhavna", "Chetan", "Deepak", "Esha"};
    int n = 5;

    int i1 = binarySearchStr(names, n, "Deepak");
    int i2 = binarySearchStr(names, n, "Rahul");

    printf("Deepak -> %s (index %d)\n", i1 != -1 ? "Found" : "Not Found", i1);
    printf("Rahul  -> %s (index %d)\n", i2 != -1 ? "Found" : "Not Found", i2);
    return 0;
}
