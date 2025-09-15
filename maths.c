#include <stdio.h>
#include <string.h>

int main ()
{
    char s[100]; scanf("%s",s);
    char m[100];
    for(int i=0,j=0;i<strlen(s);i++){
        if(s[i]!='+'){
            m[j]+=s[i]; 
            j++;          
          }
        }
    }
    
    return  0;
}