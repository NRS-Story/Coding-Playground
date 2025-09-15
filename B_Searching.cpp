/* NRS */
#include <bits/stdc++.h>
#define ll long long
using namespace std;

int main()
{
    ll t, x;
    cin >> t;

    ll arr[t];
    for (int i = 0; i < t; i++)
    {
        cin >> arr[i];
    }
 
    cin >> x;

    for (int i = 0; i < t; i++)
    {
        if (arr[i] == x)
        {
            cout << i;
            return 0;
        }
    }
    cout << -1;
}