#include <bits/stdc++.h>
using namespace std;

int main () {
    int t;cin>>t;
    int count=0;
    for(int i=0;i<t;i++) {
        int p,q;cin>>p>>q;
        if(p+2<=q) {
            count++;
        }
    } cout<<count<<endl;
      
}