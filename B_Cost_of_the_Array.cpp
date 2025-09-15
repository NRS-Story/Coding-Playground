//(ST)
#include <bits/stdc++.h>
using namespace std;

void sol(){
    int n,m;
    cin>>n>>m;
    vector<int> arr(n);
    for(int i=0;i<n;++i){
        cin>>arr[i];
    }
    int cnt=1;
    if(n==m){
        for(int i=1;i<n;i+=2){
            if(arr[i]!=cnt){
                cout<<cnt<<endl;
                return;
            }else{
                cnt++;
            }
        }
        cout<<cnt<<endl;
        return;
    }
    int l=n-m+1;
    int f=0;
    for(int i=1;i<=l;i++){
        if(arr[i]!=1){
            f=1;
        }
    }
    if(f==0){
        cout<<2<<endl;
        return;
    }

    cout<<1<<endl;
    return;
    
}

int main ()
{
    int t;cin>>t;
    while(t--){
        sol();
    }
}


//Coded by NRS//