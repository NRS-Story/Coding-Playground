/* NRS */
#include <bits/stdc++.h>
using namespace std;

int main ()
{
    int t,n,m;
    cin>>t;

    for(int i=0;i<t;i++){
        cin>>n;
        int a(0),b(0);
        
        for(int j=0;j<n;j++){
            cin>>m;

            if(m%2==0) a+=m;
            else b+=m;
        }

        cout<<(a>b? "YES":"NO")<<endl;

    }
}