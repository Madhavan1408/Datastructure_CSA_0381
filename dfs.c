#include <stdio.h>
#define MAX 10

int visited[MAX];

void DFS(int graph[MAX][MAX], int n, int v) {
    printf("%d ", v);
    visited[v] = 1;

    for(int i=0;i<n;i++) {
        if(graph[v][i] && !visited[i])
            DFS(graph,n,i);
    }
}

int main() {
    int graph[MAX][MAX], n, start;

    scanf("%d",&n);
    for(int i=0;i<n;i++)
        for(int j=0;j<n;j++)
            scanf("%d",&graph[i][j]);

    scanf("%d",&start);

    DFS(graph,n,start);
}