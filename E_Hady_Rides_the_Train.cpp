#include <bits/stdc++.h>
using namespace std;

int main()
{
    int arr[5][4] = {{0, 1, 2, 3},
                     {4, 5, 6, 7},
                     {8, 9, 10, 11},
                     {12, 13, 14, 15},
                     {16, 17, 18, 19}};

    int n;
    cin >> n;

    for (int i = 0; i < 5; i++)
    {
        for (int j = 0; j < 4; j++)
        {
           if(n == arr[i][j]){
            cout << i<< " "<<j;
           }
        }
        cout << endl;
    }
}