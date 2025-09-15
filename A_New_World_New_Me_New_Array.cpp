#include <bits/stdc++.h>
using namespace std;

void finalSum(){
        int n,k,p;
        cin>>n>>k>>p;

        if(k<p*n || k>p*n){
            cout<<-1<<endl;
            return;
        }

        int a=(abs(k)+p-1)/p;

        cout<<(a>n?-1:a);
}

int main ()
{
    int t;
    cin>>t;
    while(t--){
        finalSum();
    }
    
}


//Coded by NRS//