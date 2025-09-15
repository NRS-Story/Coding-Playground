#include <bits/stdc++.h>
#define ll long long 
using namespace std;

int main () {
    ll n;
    cin>>n;
    int count=0;
    int m[n];
    for(int i=0;i<n;i++) {
         cin>>m[i];
    }
    for(int i=0;i<n;i++) {
        if(m[i]!=m[i+1]){
            count++;
        }
    }
    cout<<count<<endl;
}