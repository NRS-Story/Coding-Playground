/* Nafij Sadi */
#include <bits/stdc++.h>
using namespace std;

int main ()
{
    int n;cin>>n;
    cout<<n/2<<endl;
    while(true){
        if(n<=3){
            cout<<n;
            break;
        }
        cout<<2<<' ';
        n-=2;
    }

}