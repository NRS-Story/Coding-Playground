/* Nafij Sadi */
#include <bits/stdc++.h>
using namespace std;

int main ()
{
    int n,sum=0;
    cin>>n;
    for(int i=1;;i++){
        sum+=(i*(i+1))/2;
        if(sum>n){
            cout<<i-1<<endl;
            break;
        }
    }
}