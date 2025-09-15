/* NRS */
#include <iostream>
using namespace std;

void solve();

int main ()
{
    int t;cin>>t;
    while(t--){
        solve();
    }
}

void solve(){
    int a, b, n, result=0;
    cin>>a>>b>>n;
    
    while(max(a,b)<=n){
        if(a>b) swap(a,b);
        a+=b;
        result++;
    }
    cout<<result<<'\n';
}