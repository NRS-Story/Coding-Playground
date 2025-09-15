#include <stdio.h>

int main(){
    int remove=0;
    int n; scanf("%d",&n);
    char s[101]; scanf("%s",s);
    for(int i=0;i<n;i++){
        if(s[i]==s[i+1]){
            remove++;
        }
    }

    printf("%d",remove);
}