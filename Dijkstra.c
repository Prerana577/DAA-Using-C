#include <stdio.h>
int main()
{
    int n, i, j, k, u, v, a[10][10], s[10], d[10], min;
    printf("Enter the number of vertices:");
    scanf("%d", &n);
    printf("\nEnter the adjacency matrix:");
    for (i = 1; i <= n; i++)
    {
        for (j = 1; j <= n; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }
    printf("Enter the source vertex:");
    scanf("%d", &v);
    for (i = 1; i <= n; i++)
    {
        s[i] = 0;
        d[i] = a[v][i];
    }
    s[v] = 1;
    d[v] = 0;
    for (k = 2; k <= n; k++)
    {
        min = 999;
        for (i = 1; i <= n; i++)
        {
            if (d[i] < min && s[i] == 0)
            {
                min = d[i];
                u = i;
            }
        }
        s[u] = 1;
        for (i = 1; i <= n; i++)
        {
            if (s[i] == 0)
            {
                if (d[i] > d[u] + a[u][i])
                {
                    d[i] = d[u] + a[u][i];
                }
            }
        }
    }
    printf("The shortest distance from the source vertex is:\n");
    for (i = 1; i <= n; i++)
    {
        printf("Vertex %d to %d\n", v, d[i]);
    }
    return 0;
}