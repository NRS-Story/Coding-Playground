#include <bits/stdc++.h>
using namespace std;

int main ()
{
    int t;cin>>t;
    int point[t];
    for(int i=0;i<t;i++){
        cin>>point[i];
    }

    int max=point[0];
    int min=point[0];
    int count=0;

    for(int i=1;i<t;i++){
        if(point[i]>max){
            max=point[i];
            count++;
        }
        if(point[i]<min){
            min=point[i];
            count++;
        }
    }

    cout<<count;
}

//Coded by NRS//

