#include <bits/stdc++.h>
using namespace std;

int main ()
{
    int t;cin>>t;
    int ar[t];
    for(int i=0;i<t;i++)cin>>ar[i];
    int s=0,d=0,l=0,r=t-1,z=0;
    while(l<=r){
        if(z%2==0){
            if(ar[l]>ar[r]){
                s+=ar[l];
                l++;
            }else{
                s+=ar[r];
                r--;
            }
        }else{
            if(ar[l]>ar[r]){
                d+=ar[l];
                l++;
            }else{
                d+=ar[r];
                r--;
            }
        }
        z++;
    }
    cout<<s<<" "<<d;
}


//Coded by NRS//