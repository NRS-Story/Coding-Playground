#include <bits/stdc++.h>
using namespace std;

int main(){
    int t;cin>>t;
    while(t--){
        int n;cin>>n;
        int ar[n];
        for(int i=0;i<n;i++) cin>>ar[i];

        sort(ar,ar+n);

        int cnt=0;
        for(int i=1;i<n;i++){
            if(ar[i]-ar[i-1]>1) cnt++;
        }

        if(cnt>0) cout<<"NO"<<endl;
        else cout<<"YES"<<endl;
    }
}