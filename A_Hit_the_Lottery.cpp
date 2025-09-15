#include <bits/stdc++.h>
#define ll long long
using namespace std;

int main (){
    ll n;
    cin>>n;
    int note=0;
    int arr[]={100,20,10,5,1};
    for(int i=0;i<5;i++){
        note+=n/arr[i];
        n%=arr[i];
    } cout<<note<<endl;
}