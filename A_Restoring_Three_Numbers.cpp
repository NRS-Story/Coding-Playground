#include <bits/stdc++.h>
using namespace std;

int main ()
{
    long long array[4];
    for(int i=0;i<4;i++){
        cin>>array[i];
    }
    sort(array,array+4);
    cout<<array[3]-array[0]<<" "<<array[3]-array[1]<<" "<<array[3]-array[2];
}


//Coded by NRS//