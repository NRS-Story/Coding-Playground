#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ld long double
const int MOD = 1e9 + 7;

ll k, x, t;

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    for (cin >> t; t > 0; t--)
    {
        cin >> k >> x;
        ll res = pow(2, k);
        cout << res * x << '\n';
    }
}