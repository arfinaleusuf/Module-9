#include <stdio.h>
#include <limits.h>
int main()
{
    int t;
    scanf("%d", &t);
    for (int i = 1; i <= t; i++)
    {
        int n;
        scanf("%d", &n);
        int A[n + 1];
        for (int i = 1; i <= n; i++)
        {
            scanf("%d", &A[i]);
        }
        int smallestPair = INT_MAX;
        for (int i = 1; i < n; i++)
        {
            for (int j = i + 1; j <= n; j++)
            {
                int result = A[i] + A[j] + j - i;
                if (result < smallestPair)
                {
                    smallestPair = result;
                }
            }
        }
        printf("%d\n", smallestPair);
    }
    return 0;
}