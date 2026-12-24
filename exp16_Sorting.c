#include <stdio.h>
#include <string.h>

void print(int a[], int n) {
    for (int i = 0; i < n; i++) printf("%d ", a[i]);
    printf("\n");
}

void bubble(int a[], int n) {
    for (int i = 0; i < n - 1; i++)
        for (int j = 0; j < n - i - 1; j++)
            if (a[j] > a[j + 1]) { int t = a[j]; a[j] = a[j + 1]; a[j + 1] = t; }
}

void selection(int a[], int n) {
    for (int i = 0; i < n - 1; i++) {
        int m = i;
        for (int j = i + 1; j < n; j++) if (a[j] < a[m]) m = j;
        int t = a[i]; a[i] = a[m]; a[m] = t;
    }
}

void insertion(int a[], int n) {
    for (int i = 1; i < n; i++) {
        int key = a[i], j = i - 1;
        while (j >= 0 && a[j] > key) { a[j + 1] = a[j]; j--; }
        a[j + 1] = key;
    }
}

int partition(int a[], int lo, int hi) {
    int p = a[hi], i = lo - 1;
    for (int j = lo; j < hi; j++)
        if (a[j] <= p) { i++; int t = a[i]; a[i] = a[j]; a[j] = t; }
    int t = a[i + 1]; a[i + 1] = a[hi]; a[hi] = t;
    return i + 1;
}

void quick(int a[], int lo, int hi) {
    if (lo < hi) {
        int p = partition(a, lo, hi);
        quick(a, lo, p - 1);
        quick(a, p + 1, hi);
    }
}

void merge(int a[], int lo, int mid, int hi) {
    int tmp[50], i = lo, j = mid + 1, k = 0;
    while (i <= mid && j <= hi) tmp[k++] = (a[i] <= a[j]) ? a[i++] : a[j++];
    while (i <= mid) tmp[k++] = a[i++];
    while (j <= hi) tmp[k++] = a[j++];
    for (i = lo, k = 0; i <= hi; i++, k++) a[i] = tmp[k];
}

void mergeSort(int a[], int lo, int hi) {
    if (lo < hi) {
        int mid = (lo + hi) / 2;
        mergeSort(a, lo, mid);
        mergeSort(a, mid + 1, hi);
        merge(a, lo, mid, hi);
    }
}

int main() {
    int orig[] = {64, 25, 12, 22, 11}, n = 5, a[5];

    memcpy(a, orig, sizeof(orig)); bubble(a, n);
    printf("Bubble:    "); print(a, n);

    memcpy(a, orig, sizeof(orig)); selection(a, n);
    printf("Selection: "); print(a, n);

    memcpy(a, orig, sizeof(orig)); insertion(a, n);
    printf("Insertion: "); print(a, n);

    memcpy(a, orig, sizeof(orig)); quick(a, 0, n - 1);
    printf("Quick:     "); print(a, n);

    memcpy(a, orig, sizeof(orig)); mergeSort(a, 0, n - 1);
    printf("Merge:     "); print(a, n);
    return 0;
}
