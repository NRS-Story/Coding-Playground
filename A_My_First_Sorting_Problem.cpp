/* Nafij Sadi */
#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int ar[2];
        for (int i = 0; i < 2; i++)
        {
            cin >> ar[i];
        }
        sort(ar, ar + 2);
        for (int i : ar)
            cout << i << ' ';
        cout<<endl;    
    }
}