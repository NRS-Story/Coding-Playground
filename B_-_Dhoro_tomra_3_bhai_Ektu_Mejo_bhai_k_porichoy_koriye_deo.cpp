/* Coded by NRS */
#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int MOD = 1e9 + 7;

signed main()
{
    ll t;
    cin >> t;
    while (t--)
    {
        vector<ll> v;
        for (int i = 1; i <= 3; i++)
        {
            ll x;
            cin >> x;
            v.push_back(x);
        }

        sort(v.begin(), v.end());

        cout << v[1] << '\n';
    }
}