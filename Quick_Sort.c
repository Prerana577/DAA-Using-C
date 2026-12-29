#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int partition(int a[], int low, int high)
{
    int pivot = a[low], i = low, j = high + 1, temp;
    while (i<j)
    {
        do
        {
            i++;
        } while (i <= high && a[i] >= pivot);
        do
        {
            j--;
        } while (a[j] > pivot);
        if (i < j)
        {
            temp = a[i];
            a[i] = a[j];
            a[j] = temp;
        }
    }
    a[low] = a[j];
    a[j] = pivot;
    return j;
}
void quick_sort(int a[], int low, int high)
{
    int s;
    if (low<high)
    {
        s = partition(a, low, high);
        quick_sort(a, low, s - 1);
        quick_sort(a, s + 1, high);
    }
}
int main()
{
    int a[1000], low, high, n, i;
    clock_t st, end;
    printf("Enter the n value:");
    scanf("%d", &n);
    srand(time(NULL));
    printf("Random Values taken for sorting:");
    for (i = 0; i < n; i++)
    {
        a[i] = rand() % 100;
        printf("%d", a[i]);
    }
    low = 0;
    high = n - 1;
    st = clock();
    quick_sort(a, low, high);
    end = clock();
    printf("\nSorted Order is:");
    for (i = 0; i < n; i++)
        printf("%d", a[i]);
    printf("\nTime taken to sort is %fseconds.", (double)(end - st) / CLOCKS_PER_SEC);
    return 0;
}