#include <stdio.h>
#define MAX 10
#define INF 9999

int main() {
    int graph[MAX][MAX], n, start;
    int dist[MAX], visited[MAX]={0};

    scanf("%d",&n);
    for(int i=0;i<n;i++)
        for(int j=0;j<n;j++)
            scanf("%d",&graph[i][j]);

    scanf("%d",&start);

    for(int i=0;i<n;i++)
        dist[i] = INF;

    dist[start] = 0;

    for(int count=0;count<n-1;count++) {
        int min=INF, u;

        for(int i=0;i<n;i++)
            if(!visited[i] && dist[i] < min) {
                min = dist[i];
                u = i;
            }

        visited[u] = 1;

        for(int v=0;v<n;v++) {
            if(!visited[v] && graph[u][v] && dist[u]+graph[u][v] < dist[v])
                dist[v] = dist[u] + graph[u][v];
        }
    }

    for(int i=0;i<n;i++)
        printf("%d -> %d\n", i, dist[i]);
}