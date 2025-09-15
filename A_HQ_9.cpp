#include <bits/stdc++.h>
using namespace std;

int main(){
    string p;
    cin>>p;

    int len=p.length();
    for(int i=0;i<len;++i){
        if(p[i]=='H'||p[i]=='Q'||p[i]=='9'){
            cout<<"YES";
            return 0;
        }
    } cout<<"NO";
}