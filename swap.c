#include<stdio.h>
int main()
{
    int a = 10;
    int b = 20;
    int tmp = a;
    a = b;
    b = tmp;
    printf("A is: %d\nB is: %d",a,b);
    return 0;
}