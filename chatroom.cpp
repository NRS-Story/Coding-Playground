#include <iostream>
using namespace std;

int main () 
{
    string s;
    cin>>s;
    string a="hello";
    int b=0,c=0;
    for(int i=0;i<s.size();i++) {
        if(s[i]==a[b]) {
            b++;
            c++;
        }
    }
    if(b>=5) {
        cout<<"YES"<<endl;
    } 
    else {
        cout<<"NO"<<endl;
    }
}