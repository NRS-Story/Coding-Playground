#include <bits/stdc++.h>
using namespace std;

int main (){
    int t;
    cin>>t;
    double sum=0;
    int a[t];
    for(int i=0;i<t;i++){
        cin>>a[i]; 
        sum+=a[i];
    } 
    double div=(sum/t); 

    cout<<div<<endl;
}