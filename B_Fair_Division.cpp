/* Nafij Sadi */
#include <bits/stdc++.h>
using namespace std;

int main ()
{
    int t;
    cin>>t;
    while(t--){
        int n,x=0,y=0;
        cin>>n;
        int arr[n];
        for(int i=0;i<n;i++){
            cin>>arr[i];
            if(arr[i]==1) x++;
            else y++;
        }
        if(x%2==0 && x>=2) cout<<"YES"<<endl;
        else if(x%2==0 && y%2==0) cout<<"YES"<<endl;
        else cout<<"NO"<<endl;
    }
}