/* Nafij Sadi */
#include <bits/stdc++.h>
using namespace std;

int main ()
{
    int t;
    cin>>t;
    while(t--){
        int n,a=0,z=0;
        cin>>n;
        int ar[n];
        for(int i=0;i<n;i++){
            cin>>ar[i];
            if(ar[i]%2==0) a+=ar[i];
            else z+=ar[i];
        }

        if(a%2==0 && z%2==0) cout<<"YES"<<endl;
        else cout<<"NO"<<endl;
    }
}