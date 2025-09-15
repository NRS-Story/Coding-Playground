#include <iostream>
#define ll long long
using namespace std;

int main (){
    ll n,k,a;
    cin>>n>>k;

    if(n%2==0 && (n/2)>=k){
        cout<<(2*k)-1;
    } else{
        a=(n/2)+1;
        if(a<k){
            cout<<(k-a)*2;
        }
    }
    
        
        
    

}