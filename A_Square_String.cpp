/* Nafij Sadi */
#include <bits/stdc++.h>
using namespace std;

int main ()
{
    int t;cin>>t;
    while(t--){
        string str,s="",e="";
        cin>>str;

        for(int i=0;i<str.size()/2;i++){
            s+=str[i];
        }
        for(int i=str.size()/2;i<str.size();i++){
            e+=str[i];
        }

        cout<<((s==e)?"YES":"NO")<<endl;
    }
}