/* Coded By NRS */
#include <bits/stdc++.h>
#define ll long long
#define tc "Case " << i << ": "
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
        vector<ll> a(n), b(n);
        for (auto &i : a)
            cin >> i;

        for (auto &i : b)
            cin >> i;

        ll res = 0;
        for (int i = 0; i < n; i++)
        {
            if (a[i] > b[i])
                res += (a[i] - b[i]);
        }
        cout << res << '\n';
    }
}