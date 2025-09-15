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
        ll a[n - 1];
        for (auto &i : a)
        {
            cin >> i;
        }

        ll sum = 0;
        for (auto s : a)
        {
            sum += s;
        }

        cout << -1 * sum << '\n';
    }
}