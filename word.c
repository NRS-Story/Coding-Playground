#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main ()
{
    char s[200];
    scanf("%s",s);
    int c=0;
    int C=0;
    for(int i=0;i<strlen(s);i++)
    {
        if(s[i]>='a' && s[i]<='z')
        {
            c++;
        } else 
        {
            C++;
        }
    }
    
    if(c>=C)
    {
       for(int i=0;i<strlen(s);i++)
       {
        s[i]=tolower(s[i]);
       }
    } else 
    {
        for(int i=0;i<strlen(s);i++)
        {
            s[i]=toupper(s[i]);
        }
    }
    
    printf("%s",s);
    return  0;
}