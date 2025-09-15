//(ST)
#include <bits/stdc++.h>
using namespace std;

int main ()
{
    int n,m;
    cin>>n>>m;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }

    int cnt=0;
    for(int i=0;i<n;i++){
        if(arr[i]+m<=5){
            cnt++;
        }
    }

    cout<<cnt/3<<endl;

}


//Coded by NRS//