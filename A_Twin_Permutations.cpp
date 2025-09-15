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

        vector<ll> v(n), s;
        for (auto &i : v)
            cin >> i;
        // sort(v.begin(), v.end());

        for (int i = 0; i < n - 1; i++)
        {
            s.push_back(abs(v[i] - v[i + 1]));
        }

        for (int i = 0; i < n; i++)
            cout << n + 1 - v[i] << ' ';
        cout << '\n';
    }
}