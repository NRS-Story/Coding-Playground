#include <bits/stdc++.h>
using namespace std;

bool comp(int a, int b){
    return a>b;
}
int main(){
    int t;
    cin>>t;
    int sum=0,sum2=0,cnt=0;
    int c[t];
    for(int i=0;i<t;i++){
        cin>>c[i];
        sum+=c[i];
    }
    sum/=2;
    sort(c,c+t,comp);
    for(int j=0;j<t;j++){
        sum2+=c[j];
        cnt++;
        if(sum<sum2){
            break;
        }
    }
    cout<<cnt<<endl;

}