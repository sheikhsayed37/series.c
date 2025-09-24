#include <stdio.h>
int main()
{
    int i,sum=0,n;
    scanf("%d",&n);
    for(i=1;i<=n;i++)//1^2+2^2+.....n^2=?
    {
        sum=sum+i*i*i;

    }
    printf("%d",sum);
}
