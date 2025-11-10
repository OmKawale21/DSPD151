#include <stdio.h>

#define N 9
#define MAX 20

int graph[N+1][N+1];
int visited[N+1];

void createGraph() {
    for (int i = 1; i <= N; i++)
        for (int j = 1; j <= N; j++)
            graph[i][j] = 0;

    graph[1][2] = graph[2][1] = 1;
    graph[1][4] = graph[4][1] = 1;
    graph[2][3] = graph[3][2] = 1;
    graph[2][5] = graph[5][2] = 1;
    graph[3][6] = graph[6][3] = 1;
    graph[4][5] = graph[5][4] = 1;
    graph[4][7] = graph[7][4] = 1;
    graph[5][6] = graph[6][5] = 1;
    graph[5][8] = graph[8][5] = 1;
    graph[6][9] = graph[9][6] = 1;
    graph[7][8] = graph[8][7] = 1;
    graph[8][9] = graph[9][8] = 1;
}

void BFS(int start) {
    int queue[MAX], front = 0, rear = 0;
    for (int i = 1; i <= N; i++) visited[i] = 0;
    queue[rear++] = start;
    visited[start] = 1;
    printf("\nBFS Traversal Order: ");
    while (front < rear) {
        int node = queue[front++];
        printf("%d ", node);
        for (int i = 1; i <= N; i++) {
            if (graph[node][i] && !visited[i]) {
                visited[i] = 1;
                queue[rear++] = i;
            }
        }
    }
}

void DFS(int node) {
    printf("%d ", node);
    visited[node] = 1;
    for (int i = N; i >= 1; i--) {
        if (graph[node][i] && !visited[i])
            DFS(i);
    }
}

int main() {
    createGraph();
    BFS(1);
    for (int i = 1; i <= N; i++) visited[i] = 0;
    printf("\nDFS Traversal Order: ");
    DFS(1);
    return 0;
}
