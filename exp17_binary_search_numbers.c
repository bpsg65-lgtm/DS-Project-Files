#include <stdio.h>

int binarySearch(int a[], int n, int key) {
    int lo = 0, hi = n - 1;
    while (lo <= hi) {
        int mid = lo + (hi - lo) / 2;
        if (a[mid] == key) return mid;
        if (a[mid] < key) lo = mid + 1;
        else hi = mid - 1;
    }
    return -1;
}

int main() {
    int a[] = {10, 20, 30, 40, 50, 60}, n = 6;
    int idx1 = binarySearch(a, n, 40);
    int idx2 = binarySearch(a, n, 25);

    printf("40 -> %s (index %d)\n", idx1 != -1 ? "Found" : "Not Found", idx1);
    printf("25 -> %s (index %d)\n", idx2 != -1 ? "Found" : "Not Found", idx2);
    return 0;
}
