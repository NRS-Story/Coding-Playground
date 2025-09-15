/* Nafij Sadi */
#include <bits/stdc++.h>
using namespace std;

int main ()
{
    int t;
    cin>>t;
    while(t--){
        int ans=0;
        string str;
        cin>>str;

        int len=str.length();
        ans=(len*(len+1))/2;
        ans+=int(str[0]-49)*10;

        cout<<ans<<endl;
    }
}