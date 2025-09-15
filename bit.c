#include <stdio.h>
int main ()
{
    int t;scanf("%d",&t);
    char s[10],x=0;
    for(int i=0;i<t;i++)
    {
        scanf("%s",&s);
        if(s[0]=='+' || s[1]=='+')
        {
            x++;
        }
        else if(s[0]=='-' || s[1]=='-')
        {
            x--;
        }
    }
    printf("%d",x);
    
    return  0;
}