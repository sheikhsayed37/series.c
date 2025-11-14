#include <stdio.h>
int main()
{
    int n,i;
    scanf("%d",&n);
    
    for(i=1;i<=n;i++)
   {   
    if(i==6)
    {
    
        continue;//skip if inside number 

    }
    printf("%d",i);
   }
}
//output 1 2 3 4 5 7 8 9