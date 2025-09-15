/* Nafij Sadi */
#include <bits/stdc++.h>
using namespace std;

int main ()
{
    int t;cin>>t;
    while(t--){
        int n;cin>>n;
        
        if(n%4!=0) cout<<"NO"<<endl;
        else{
            cout<<"YES"<<endl;
            int e=0,o=0;
            for(int i=2;i<=n;i+=2){
                cout<<i<<' ';
                e+=i;
            }
            for(int i=1;i<n-1;i+=2){
                cout<<i<<' ';
                o+=i;
            }
            
            cout<<e-o<<endl;

        }
    }
}