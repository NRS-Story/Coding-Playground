#include <bits/stdc++.h>
using namespace std;

int main (){
    string s; cin>>s;
    int l=s.size();
    int count=0;
    sort(s.begin(),s.end());
    for(int i=0;i<l;i++){
        if(s[i]!=s[i-1]) count++; 
    }
    
    if(count%2==0) cout<<"CHAT WITH HER!";
    else cout<<"IGNORE HIM!";
}