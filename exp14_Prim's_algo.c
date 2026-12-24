#include <stdio.h>
#define V 4
#define INF 9999

int main() {
    int g[V][V] = {
        {0, 10, 6, 5},
        {10, 0, 0, 15},
        {6, 0, 0, 4},
        {5, 15, 4, 0}
    };

    int selected[V] = {0}, total = 0;
    selected[0] = 1;

    printf("MST Edges:\n");
    for (int edges = 0; edges < V - 1; edges++) {
        int min = INF, x = 0, y = 0;
        for (int i = 0; i < V; i++) {
            if (selected[i]) {
                for (int j = 0; j < V; j++) {
                    if (!selected[j] && g[i][j] && g[i][j] < min) {
                        min = g[i][j];
                        x = i;
                        y = j;
                    }
                }
            }
        }
        printf("%d - %d (Weight %d)\n", x, y, g[x][y]);
        total += g[x][y];
        selected[y] = 1;
    }
    printf("Total Weight = %d\n", total);
    return 0;
}
