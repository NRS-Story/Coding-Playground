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
        ll n;
        cin >> n;

        vector<ll> v(n);
        for (auto &i : v)
        {
            cin >> i;
        }

        for (int i = 0; i < n; i++)
        {
            ll m = v[i];
            for (int j = i; j < n; j++)
            {
                m = max(m, v[j]);
                cout << m << ' ';
            }
        }
        cout << '\n';
    }
}