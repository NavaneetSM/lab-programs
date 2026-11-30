#include <stdio.h>
#include <stdlib.h>

#define MAX 7

void bfs(int adj[][MAX], int visited[], int start)
{
    int queue[MAX];
    int rear = -1, front = 0;
    int i, k;

    // Initialize visited array
    for (k = 0; k < MAX; k++)
    {
        visited[k] = 0;
    }

    // Insert starting vertex into queue
    queue[++rear] = start;
    visited[start] = 1;

    while (front <= rear)
    {
        start = queue[front++];
        printf("%d -> ", start);

        // Visit all adjacent vertices
        for (i = 0; i < MAX; i++)
        {
            if (adj[start][i] == 1 && visited[i] == 0)
            {
                queue[++rear] = i;
                visited[i] = 1;
            }
        }
    }
}

int main()
{
    int visited[MAX] = {0};

    int adj[MAX][MAX] =
    {
        {0, 1, 1, 0, 0, 0, 0},
        {1, 0, 0, 1, 0, 0, 0},
        {1, 0, 0, 1, 1, 0, 0},
        {0, 1, 1, 0, 0, 0, 0},
        {0, 0, 1, 0, 0, 1, 1},
        {0, 0, 0, 0, 1, 1, 0},
        {0, 0, 0, 0, 1, 1, 0}
    };

    printf("BFS Traversal\n");
    bfs(adj, visited, 0);

    printf("\n");

    return 0;
}
