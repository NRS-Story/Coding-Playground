/* Nafij Sadi */
#include <bits/stdc++.h>
using namespace std;

int main ()
{
    int t;cin>>t;
    while(t--){
        int ar[4];
        for(int i=0;i<4;i++){
            cin>>ar[i];
        }

        if(max(ar[0],ar[1])<min(ar[2],ar[3])||max(ar[2],ar[3])<min(ar[0],ar[1])) cout<<"NO"<<endl;
        else cout<<"YES"<<endl; 

        

    }
}