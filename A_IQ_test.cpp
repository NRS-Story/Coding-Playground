
#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t; cin>>t;
    int even=0,odd=0,x,y;
    vector <int> a(t);
    for(int i=0;i<t;i++){
        cin>>a[i];
        if(a[i]%2==0){
            even++;
            x=i+1;
        } else{
            odd++;
            y=i+1;
        }
    }
    if(odd>even){
        cout<<x;
    } else{
        cout<<y;
    }
}