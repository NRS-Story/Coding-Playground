#include <bits/stdc++.h>
using namespace std;

int main ()
{
    int t;cin>>t;
    while(t--){
        int n;cin>>n;
        int ar[n];
        for(int i=0;i<n;i++){
            cin>>ar[i];
        }

        int spy=0,c=0;
        for(int i=1;i<n;i++){
            if(ar[0]!=ar[i]){
                c++;
                spy=i+1;
            }            
        }

        if(c==1){
            cout<<spy<<endl;
        }
        else cout<<1<<endl;   
        
    }
}


//Coded by NRS//