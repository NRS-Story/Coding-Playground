/* Nafij Sadi */
#include <bits/stdc++.h>
using namespace std;

int main ()
{
    int t;
    cin>>t;
    while(t--){
        int n;string s;
        cin>>n;
        cin>>s;
        int c=0,len=s.length();
        sort(s.begin(),s.end());
        for(int i=0;i<len;i++){
            if(s[i]==s[i-1]) c++;
            else c+=2;
        }
        cout<<c<<endl;
    }
}