#include <stdio.h>
int main()
{
    int i,sum=1,n;
    scanf("%d",&n);
    for(i=1;i<=n;i++)//1x2x3.....n=?
    {
        sum=sum*i;
    }
    printf("%d",sum);
}
