#include <bits/stdc++.h>
#define ll long long
using namespace std;

int main (){
    ll t,n;
    cin>>t;
    while(t--){
        cin>>n;
        if(n&(n-1)){
            cout<<"YES"<<endl;
        } 
        else{
            cout<<"NO"<<endl;
        }
    } 
}