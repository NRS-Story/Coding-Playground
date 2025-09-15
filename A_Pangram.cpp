#include <bits/stdc++.h>
using namespace std;

int main (){
    int l;
    cin>>l;
    string s;
    cin>>s;
    int cnt=0;
    int len=s.length();
    for(int i=0;i<len;++i){
        s[i]=tolower(s[i]);
    }
    sort(s.begin(),s.end()); 
    for(int i=0;i<len;++i){
        //cout<<s[i];
        if(s[i]!=s[i+1]){
            cnt++;
        }
    } //cout<<endl;
    //cout<<cnt<<endl;
    if(cnt>=26){
        cout<<"YES";
    } else{
        cout<<"NO";
    }
}