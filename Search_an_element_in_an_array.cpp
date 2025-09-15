/* Coded by NRS */
#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int MOD = 1e9 + 7;

signed main()
{
    ll n, t;
    cin >> n >> t;
    ll a[n];
    for (auto &i : a)
    {
        cin >> i;
        if (i == t)
        {
            cout << "YES";
            return 0;
        }
    }
    cout << "NO";
}