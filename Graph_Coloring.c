#include <stdio.h>
int graph[20][20];
int color[20];
int n, m;
int isSafe(int v, int c)
{
    int i;
    for (i = 1; i <= n; i++)
    {
        if (graph[v][i] == 1 && color[i] == c)
        {
            return 0;
        }
    }
    return 1;
}
int GraphColoring(int v)
{
    int c;
    if (v > n)
        return 1;
    for (c = 1; c <= m; c++)
    {
        if (isSafe(v, c))
        {
            color[v] = c;
            if (GraphColoring(v + 1))
            {
                return 1;
            }
            color[v] = 0;
        }
    }
    return 0;
}
int main()
{
    int i, j;
    printf("Enter the number of vertices:");
    scanf("%d", &n);
    printf("Enter the adjacency matrix:");
    for (i = 1; i <= n; i++)
    {
        for (j = 1; j <= n; j++)
        {
            scanf("%d", &graph[i][j]);
        }
    }
    printf("Enter the number of colors:");
    scanf("%d", &m);
    for (i = 1; i <= n; i++)
        color[i] = 0;
    if (GraphColoring(1))
    {
        printf("Graph can be colored with %d colors\n", m);
        for (i = 1; i <= n; i++)
            printf("Vertex %d color %d\n", i, color[i]);
    }
    else
    {
        printf("Grapg can not be colored using %d colors", m);
    }
    return 0;
}