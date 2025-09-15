/* Coded by NRS */
#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int MOD = 1e9 + 7;

signed main()
{
    ll n;
    cin >> n;
    ll a[n];
    for (auto &i : a)
    {
        cin >> i;
        if (i == 0)
        {
            cout << 0 << ' ';
        }
        else
            cout << (i > 0 ? 1 : 2) << ' ';
    }
}