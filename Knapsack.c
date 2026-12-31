#include <stdio.h>
int max(int a, int b)
{
    return (a > b) ? a : b;
}
int main()
{
    int n, capacity;
    int weight[20], profit[20];
    int dp[20][20];
    int i, w;
    printf("Enter the number of items:");
    scanf("%d", &n);
    printf("Enter the weights of each items:");
    for (i = 1; i <= n; i++)
        scanf("%d", &weight[i]);
    printf("Enter the profits of each items:");
    for (i = 1; i <= n; i++)
        scanf("%d", &profit[i]);
    printf("Enter the capacity:");
    scanf("%d", &capacity);
    for (i = 0; i <= n; i++)
    {
        for (w = 0; w <= capacity; w++)
        {
            if (i == 0 || w == 0)
            {
                dp[i][w] = 0;
            }
            else if (weight[i] <= w)
            {
                dp[i][w] = max(profit[i] + dp[i - 1][w - weight[i]], dp[i - 1][w]);
            }
            else
            {
                dp[i][w] = dp[i - 1][w];
            }
        }
    }
    printf("The Maximum profit is %d\n", dp[n][capacity]);
    w = capacity;
    printf("Selected Items are:");
    for (i = n; i > 0; i--)
    {
        if (dp[i][w] != dp[i - 1][w])
        {
            printf("%d ", i);
            w = w - weight[i];
        }
    }
    return 0;
}