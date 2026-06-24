#include <stdio.h>
#define MAX 10

int queue[MAX], front=-1, rear=-1;
int visited[MAX];

void enqueue(int v) {
    if(front==-1) front=0;
    queue[++rear] = v;
}

int dequeue() {
    return queue[front++];
}

void BFS(int graph[MAX][MAX], int n, int start) {
    enqueue(start);
    visited[start]=1;

    while(front<=rear) {
        int v = dequeue();
        printf("%d ", v);

        for(int i=0;i<n;i++) {
            if(graph[v][i] && !visited[i]) {
                enqueue(i);
                visited[i]=1;
            }
        }
    }
}

int main() {
    int graph[MAX][MAX], n, start;

    scanf("%d",&n);
    for(int i=0;i<n;i++)
        for(int j=0;j<n;j++)
            scanf("%d",&graph[i][j]);

    scanf("%d",&start);

    BFS(graph,n,start);
}