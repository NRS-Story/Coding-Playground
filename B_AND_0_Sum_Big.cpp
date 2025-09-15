#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ld long double
const int MOD = 1e9 + 7;

ll t, n, k;

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    for (cin >> t; t > 0; t--)
    {
        cin >> n >> k;
        ll res = 1;
        for (ll i = 0; i < k; i++)
            res = (res * n) % MOD;
        cout << res << '\n';
    }
}