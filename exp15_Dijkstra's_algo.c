#include <stdio.h>
#define V 4
#define INF 9999

int main() {
    int g[V][V] = {
        {0, 4, 1, 0},
        {4, 0, 2, 5},
        {1, 2, 0, 8},
        {0, 5, 8, 0}
    };

    int dist[V], visited[V] = {0}, src = 0;
    for (int i = 0; i < V; i++) dist[i] = INF;
    dist[src] = 0;

    for (int c = 0; c < V - 1; c++) {
        int min = INF, u = -1;
        for (int i = 0; i < V; i++)
            if (!visited[i] && dist[i] < min) { min = dist[i]; u = i; }

        visited[u] = 1;
        for (int v = 0; v < V; v++)
            if (g[u][v] && !visited[v] && dist[u] + g[u][v] < dist[v])
                dist[v] = dist[u] + g[u][v];
    }

    printf("Vertex\tDistance from %d\n", src);
    for (int i = 0; i < V; i++)
        printf("%d\t%d\n", i, dist[i]);
    return 0;
}
