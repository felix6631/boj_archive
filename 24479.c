#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

int **adj, *deg, *order;
bool* visited;
int ord = 0;


int cmp(const void* a, const void* b) {
    return *(int*)a-*(int*)b;
}

void dfs(int cur) {
    visited[cur] = true;
    order[cur] = ++ord;
    for(int i = 0; i < deg[cur]; i++) {
        if (visited[adj[cur][i]])
            continue;
        if (adj[cur][i]) {
            dfs(adj[cur][i]);

        }
    }
}

int main() {
    int n,m,r;
    scanf("%d %d %d",&n,&m,&r);
    int* u = malloc(sizeof(int)*m);
    int* v = malloc(sizeof(int)*m);
    deg = calloc(n+1, sizeof(int));
    adj = malloc(sizeof(int*)*(n+1));
    order = malloc(sizeof(int)*(n+1));
    visited = calloc(n+1, sizeof(bool));
    int* len = calloc(n+1,sizeof(int));

    for(int i = 0; i < m; i++) {
        scanf("%d %d",u+i,v+i);
        deg[u[i]]++;
        deg[v[i]]++;
    }

    for(int i = 1; i <= n; i++) {
        adj[i] = calloc((deg[i] ? deg[i] : 1), sizeof(int));
        len[i] = 0;
    }


    for(int i = 0; i < m; i++) {
        adj[u[i]][len[u[i]]++] = v[i];
        adj[v[i]][len[v[i]]++] = u[i];
    }

    for(int i = 1; i <= n; i++)
        qsort(adj[i], deg[i], sizeof(int), cmp);
    
    dfs(r);

    for(int i = 1; i <= n; i++)
        printf("%d\n",order[i]);
    
    return 0;
}