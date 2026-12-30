#include <stdio.h>
int graph[20][20], visited[20];
int stack[20], top = -1;
int n;
void dfs(int start)
{
    int i;
    visited[start] = 1;
    stack[++top] = start;
    while (top != -1)
    {
        start = stack[top--];
        printf("%d", start);
        for (i = n - 1; i >= 0; i--)
        {
            if (graph[start][i] == 1 && visited[i] == 0)
            {
                visited[i] = 1;
                stack[++top] = i;
            }
        }
    }
}
int main()
{
    int i, j, start;
    printf("Enter the number of vertices:");
    scanf("%d", &n);
    printf("Enter the adjacency matrix:\n");
    for (i = 0; i < n; i++)
    {
        for (j = 0; j < n; j++)
        {
            scanf("%d", &graph[i][j]);
        }
    }
    for (i = 0; i < n; i++)
    {
        visited[i] = 0;
    }
    printf("Enter the start point:");
    scanf("%d", &start);
    printf("BFS Traversal:");
    dfs(start);
    return 0;
}
