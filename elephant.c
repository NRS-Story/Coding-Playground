#include <stdio.h>
int main ()
{
    int x,j,r=0; scanf("%d",&x);
    for(int i=5;i>0;i--)
    {
        j=x/i;
        x=x%i;
        r=r+j;
    }
    printf("%d", r);
    return  0;
}