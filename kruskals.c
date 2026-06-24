#include <stdio.h>
#define MAX 10

int parent[MAX];

int find(int i) {
    while(parent[i])
        i = parent[i];
    return i;
}

void unionSet(int i, int j) {
    parent[j] = i;
}

int main() {
    int n, cost[MAX][MAX];
    int mincost = 0;

    scanf("%d",&n);

    for(int i=0;i<n;i++)
        for(int j=0;j<n;j++)
            scanf("%d",&cost[i][j]);

    int edges = 0;

    while(edges < n-1) {
        int min = 9999, a=-1, b=-1;

        for(int i=0;i<n;i++) {
            for(int j=0;j<n;j++) {
                if(cost[i][j] < min && find(i) != find(j)) {
                    min = cost[i][j];
                    a = i;
                    b = j;
                }
            }
        }

        unionSet(find(a), find(b));
        printf("%d - %d : %d\n", a, b, min);
        mincost += min;
        cost[a][b] = cost[b][a] = 9999;
        edges++;
    }

    printf("Minimum cost = %d", mincost);
}