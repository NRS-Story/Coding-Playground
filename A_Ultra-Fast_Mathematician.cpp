#include <bits/stdc++.h>
using namespace std;

int main(){
    string n1,n2;
    cin>>n1>>n2;
    int l= n1.length();
    for(int i=0;i<l;i++){
        if(n1[i]==n2[i]){
            n1[i]='0';
        } else{
            n1[i]='1';
        }
    } cout<<n1<<endl;
}