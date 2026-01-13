#include <stdio.h>
int main()
{
    int i=1,n,sum=0;
    scanf("%d",&n);
   do
    {
        sum =sum+i*i; //1^2+2^2+3^2+........+n^2=
        i++;
    }
    while(i<=n);
     printf("%d",sum);
}