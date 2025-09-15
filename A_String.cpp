#include <bits/stdc++.h>
using namespace std;

int main () {
    int t;
    cin>>t;
    string s; 
    while(t--){
        int cnt=0;
        cin>>s;
        for(int i=0;i<s.size();i++){
            if(s[i]=='1'){
                cnt++;
            }
        } cout<<cnt<<endl;
    } 
}