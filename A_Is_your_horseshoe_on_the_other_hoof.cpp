#include <bits/stdc++.h>
#define ll long long 
using namespace std;

int main(){
    ll n[4];
    int cnt=0;
    for(int i=0;i<4;i++){
        cin>>n[i];
    }
    sort(n,n+4);
    for(int i=0;i<4;i++){
        if(n[i]==n[i+1]){
            cnt++;
        }
    } cout<<cnt<<endl;
}