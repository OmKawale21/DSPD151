#include <stdio.h>
#include <limits.h>

#define MAX 20
#define INF 9999

int n, graph[MAX][MAX];

void dijkstra(int start) {
    int distance[MAX], visited[MAX], parent[MAX];
    for (int i = 1; i <= n; i++) {
        distance[i] = INF;
        visited[i] = 0;
        parent[i] = -1;
    }
    distance[start] = 0;
    for (int count = 1; count <= n - 1; count++) {
        int min = INF, u = -1;
        for (int v = 1; v <= n; v++)
            if (!visited[v] && distance[v] < min) {
                min = distance[v];
                u = v;
            }
        if (u == -1) break;
        visited[u] = 1;
        for (int v = 1; v <= n; v++) {
            if (graph[u][v] && !visited[v] && distance[u] + graph[u][v] < distance[v]) {
                distance[v] = distance[u] + graph[u][v];
                parent[v] = u;
            }
        }
    }

    printf("\nNode\tDistance\tPath");
    for (int i = 1; i <= n; i++) {
        if (distance[i] == INF)
            printf("\n%d\t-1\t\t-", i);
        else {
            printf("\n%d\t%d\t\t", i, distance[i]);
            int path[MAX], j = 0, temp = i;
            while (temp != -1) {
                path[j++] = temp;
                temp = parent[temp];
            }
            for (int k = j - 1; k >= 0; k--)
                printf("%d ", path[k]);
        }
    }
}

int main() {
    int edges, u, v, w, start;
    printf("Enter number of nodes: ");
    scanf("%d", &n);
    for (int i = 1; i <= n; i++)
        for (int j = 1; j <= n; j++)
            graph[i][j] = 0;
    printf("Enter number of edges: ");
    scanf("%d", &edges);
    printf("Enter edges (u v w):\n");
    for (int i = 0; i < edges; i++) {
        scanf("%d %d %d", &u, &v, &w);
        graph[u][v] = w;
        graph[v][u] = w;
    }
    printf("Enter starting node: ");
    scanf("%d", &start);
    dijkstra(start);
    return 0;
}
