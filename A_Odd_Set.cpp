/* Nafij Sadi */
#include <bits/stdc++.h>
using namespace std;

int main ()
{
    int t;cin>>t;
    while(t--){
        int n;cin>>n;
        int c(0);
        for(int i=0;i<2*n;i++){
            int a;
            cin>>a;
            c+=a%2;
        }
        cout<<(c==n?"Yes":"No")<<endl;
    }
}