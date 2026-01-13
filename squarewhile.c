#include <stdio.h>
int main()
{
    int i=1,sum=0,n;

    scanf("%d",&n);

   while(i<=n)      //1^2+2^2+.....n^2=?
    {
        sum=sum+i*i;
         i++;
    }
    printf("%d",sum);
}
