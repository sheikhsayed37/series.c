#include <stdio.h>
int main()
{
    int i=2,n,sum=1;
    scanf("%d",&n);
    do
    {
        sum= sum*i;//2*4*6*8*10*.....*n
        i=i+2;/* code */
    } 
    while (i<=n);
    printf("%d",sum);
    
}