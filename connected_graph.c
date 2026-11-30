#include <stdio.h>

#define MAX 7

void dfs(int adj[][MAX], int visited[], int start)
{
    int i;

    visited[start] = 1;
    printf("%d -> ", start);

    for (i = 0; i < MAX; i++)
    {
        if (adj[start][i] == 1 && visited[i] == 0)
        {
            dfs(adj, visited, i);
        }
    }
}

int main()
{
    int adj[MAX][MAX] =
    {
        {0, 1, 1, 0, 0, 0, 0},
        {1, 0, 0, 1, 0, 0, 0},
        {1, 0, 0, 1, 1, 0, 0},
        {0, 1, 1, 0, 0, 0, 0},
        {0, 0, 1, 0, 0, 1, 1},
        {0, 0, 0, 0, 1, 0, 0},
        {0, 0, 0, 0, 1, 0, 0}
    };

    int visited[MAX] = {0};
    int i;

    printf("DFS Traversal:\n");
    dfs(adj, visited, 0);

    // Check whether all vertices are visited
    for (i = 0; i < MAX; i++)
    {
        if (visited[i] == 0)
        {
            printf("\nGraph is not connected.");
            return 0;
        }
    }

    printf("\nGraph is connected.");

    return 0;
}
