#include <stdio.h>
#include <stdlib.h>

struct Edge { int u, v, w; };
int parent[10];

int find(int x) {
    return parent[x] == x ? x : (parent[x] = find(parent[x]));
}

int cmp(const void *a, const void *b) {
    return ((struct Edge *)a)->w - ((struct Edge *)b)->w;
}

int main() {
    int V = 4, E = 5;
    struct Edge e[] = {
        {0, 1, 10}, {0, 2, 6}, {0, 3, 5}, {1, 3, 15}, {2, 3, 4}
    };

    for (int i = 0; i < V; i++) parent[i] = i;
    qsort(e, E, sizeof(struct Edge), cmp);

    int total = 0, count = 0;
    printf("MST Edges:\n");
    for (int i = 0; i < E && count < V - 1; i++) {
        int a = find(e[i].u), b = find(e[i].v);
        if (a != b) {
            parent[a] = b;
            printf("%d - %d (Weight %d)\n", e[i].u, e[i].v, e[i].w);
            total += e[i].w;
            count++;
        }
    }
    printf("Total Weight = %d\n", total);
    return 0;
}
