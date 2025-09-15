#include <bits/stdc++.h>
using namespace std;

int main ()
{
    int n,m;
    cin>>n>>m;
    int a[m];
    for(int i=0;i<m;i++){
        cin>>a[i];
    }
    sort(a,a+m);
    int sub=a[n-1]-a[0];
    int sum=0;
    for(int i=n;i<=m;i++){
        sum=abs(a[i-1]-a[i-n]);
        sub=min(sub,sum);
    }
    cout<<sub;
}


//Coded by NRS//