/* Nafij Sadi */
#include <bits/stdc++.h>
using namespace std;

int main ()
{
    int a,b;cin>>a>>b;

    int arr[]={2, 3, 5, 7, 11, 13, 17, 19, 23, 29, 31, 37, 41, 43, 47};
    int l=sizeof(arr)/sizeof(arr[0]);
    for(int i=0;i<l;i++){
        if(a==arr[i-1] && b==arr[i]){
            cout<<"YES";
            return 0;
        }
    } cout<<"NO";
}