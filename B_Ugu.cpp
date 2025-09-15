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
        string s;
        cin >> s;

        vector<ll> v(n);
        for (int i = 0; i < n; ++i)
            v[i] = s[i] - '0';

        for (int i = n - 1; i > 0; i--)
            v[i] ^= v[i - 1];

        int c = count(v.begin(), v.end(), 1);
        cout << max(0, c - 1) << '\n';
    }
}