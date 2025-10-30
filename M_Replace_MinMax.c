#include <stdio.h>
#include <limits.h>
int main()
{
    int n;
    scanf("%d", &n);
    int A[n];
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &A[i]);
    }

    int max = INT_MIN;
    int max_pos = 0;
    for (int i = 0; i < n; i++)
    {
        if (A[i] > max)
        {
            max = A[i];
            max_pos = i;
        }
    }
    int min = INT_MAX;
    int min_pos = 0;
    for (int i = 0; i < n; i++)
    {
        if (A[i] < min)
        {
            min = A[i];
            min_pos = i;
        }
    }
    A[min_pos] = max;
    A[max_pos] = min;

    for (int i = 0; i < n; i++)
    {
        printf("%d ", A[i]);
    }
    return 0;
}