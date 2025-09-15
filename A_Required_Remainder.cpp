/* Nafij Sadi */
#include <bits/stdc++.h>
using namespace std;

int main ()
{
    int t;
    cin>>t;
    while(t--){
        long long a,b,c;
        cin>>a>>b>>c;
        int sum=((floor((c-b)/a)*a)+b);
        cout<<sum<<endl;
    }
}