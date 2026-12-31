#include <stdio.h>
int main()
{
    int n, i, j, a[10][10], u, v, min, mincost, ne;
    int vis[10];
    printf("Enter number of vertices:");
    scanf("%d", &n);
    printf("\nEnter the adjacency matrix:");
    for (i = 1; i <= n; i++)
    {
        for (j = 1; j <= n; j++)
        {
            scanf("%d", &a[i][j]);
            if (a[i][j] == 0)
            {
                a[i][j] = 999;
            }
        }
    }
    for (i = 1; i <= n; i++)
        vis[i] = 0;
    vis[1] = 1;
    ne = 1;
    mincost = 0;
    while (ne < n)
    {
        for (i = 1, min = 999; i <= n; i++)
        {
            for (j = 1; j <= n; j++)
            {
                if (a[i][j] < min && vis[i] != 0)
                {
                    min = a[i][j];
                    u = i;
                    v = j;
                }
            }
        }
        if (vis[v] == 0)
        {
            printf("%d edge (%d %d) of cost is %d\n", ne, u, v, a[u][v]);
            mincost += a[u][v];
            ne += 1;
            vis[v] = 1;
            a[u][v] = a[v][u] = 999;
        }
    }
    printf("Minimum Cost is:%d", mincost);
    return 0;
}