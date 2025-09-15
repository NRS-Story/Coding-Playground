#include <bits/stdc++.h>
using namespace std;

int main ()
{
    int t;cin>>t;
    while(t--){
        int n;cin>>n;
        int arra[n];
        int arrb[n];
        for(int i=0;i<n;++i)cin>>arra[i];
        for(int i=0;i<n;++i)cin>>arrb[i];
        set<int> s,t;
        for(int i=0;i<n;++i){
            s.insert(arra[i]);
            t.insert(arrb[i]);
        }
        if(s.size()+t.size()>3){
            cout<<"YES"<<endl;
        }else{
            cout<<"NO"<<endl;
        }
    }
}


//Coded by NRS//