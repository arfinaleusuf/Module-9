#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int A[n];
    for(int i = 0; i<n; i++)
    {
        scanf("%d",&A[i]);
    }
    int i=0, j=n-1;
    int count= 0;
    while(i<j)
    {
        if(A[i]==A[j])
        {
            count = count + 1;
        }
        i++;
        j--;
    }
    if(n/2==count && count!=0)
    {
        printf("YES");
    }
    else
    {
        printf("NO");
    }
    return 0;
}