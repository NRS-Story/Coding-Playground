/* NRS */
#include <bits/stdc++.h>
#define ll long long int 
using namespace std;

void solve(){
    ll a,b,c,d;
    cin>>a>>b>>c>>d;

    ll result = a%100;
    result = (result*(b%100))%100;
    result = (result*(c%100))%100;
    result = (result*(d%100))%100;

    if(result<10){
        cout<<0<<result;
    }else cout<<result;
}

int main ()
{
    solve();
}