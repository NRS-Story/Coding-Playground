/* Nafij Sadi */
#include <bits/stdc++.h>
using namespace std;

int main ()
{
    int t;
    cin>>t;
    while(t--){
        int n,sum=0;
        cin>>n;
        int ar[n];
        for(int i=0;i<n;i++){
            cin>>ar[i];
        }
        
        sort(ar,ar+n);

        for(int i=1;i<n;i++){
            sum+=ar[i]-ar[0];
        }

        cout<<sum<<endl;

    }
}