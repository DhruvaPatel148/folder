#include<stdio.h>
int main()
{
    int n,sum;
    printf("enter n:");
    scanf("%d",&n);

    sum=(n*(n+1)*(2*n+1))/6;

    printf("%d",sum);
}
