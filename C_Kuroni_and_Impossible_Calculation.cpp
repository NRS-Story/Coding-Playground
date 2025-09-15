#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ld long double
const int MOD = 1e9 + 7;

ll n, m, res = 1;

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    cin >> n >> m;
    if (n > m)
        return cout << 0, 0 << '\n';

    vector<ll> a(n);
    for (ll &i : a)
        cin >> i;

    for (ll i = 0; i < n; i++)
    {
        for (ll j = i + 1; j < n; j++)
        {
            (res *= abs(a[i] - a[j])) %= m;
        }
    }
    cout << res << '\n';
}