#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ld long double
const int MOD = 1e9 + 7;

ll n, q;

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n >> q;
    vector<ll> a(n + 1), b(q + 1);
    for (ll i = 0; i < n; i++)
        cin >> a[i];
    for (ll i = 0; i < q; i++)
        cin >> b[i];

    for (ll i = 0; i < q; i++)
    {
        auto it = find(a.begin(), a.end(), b[i]);
        auto pos = distance(a.begin(), it);
        cout << pos + 1 << ' ';
        rotate(a.begin(), it, it + 1);
    }
}