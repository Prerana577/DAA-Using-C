#include <stdio.h>
int min(int a, int b)
{
    return (a < b) ? a : b;
}
void floyds(int p[10][10], int n)
{
    int i, j, k;
    for (k = 1; k <= n; k++)
    {
        for (i = 1; i <= n; i++)
        {
            for (j = 1; j <= n; j++)
            {
                if (i == j)
                {
                    p[i][j] = 0;
                }
                else
                {
                    p[i][j] = min(p[i][j], p[i][k] + p[k][j]);
                }
            }
        }
    }
}
int main()
{
    int p[10][10], n, i, j;
    printf("Enter the number of nodes:");
    scanf("%d", &n);
    printf("Enter the adjacency matrix:");
    for (i = 1; i <= n; i++)
    {
        for (j = 1; j <= n; j++)
        {
            scanf("%d", &p[i][j]);
        }
    }
    floyds(p, n);
    printf("The final matrix is:\n");
    for (i = 1; i <= n; i++)
    {
        for (j = 1; j <= n; j++)
        {
            printf("%d\t", p[i][j]);
        }
        printf("\n");
    }
    printf("The Shortest paths are:\n");
    for (i = 1; i <= n; i++)
    {
        for (j = 1; j <= n; j++)
        {
            if (i != j)
            {
                printf("<%d %d> = %d\n", i, j, p[i][j]);
            }
        }
    }
    return 0;
}