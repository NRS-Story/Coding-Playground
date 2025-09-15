#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ld long double
const int MOD = 1e9 + 7;

ll t, a, b, xk, yk, xq, yq;

void solve()
{
    cin >> a >> b >> xk >> yk >> xq >> yq;

    vector<pair<ll, ll>> m = {{a, b}, {a, -b}, {-a, b}, {-a, -b}, {b, a}, {b, -a}, {-b, a}, {-b, -a}};
    set<pair<ll, ll>> k, q;

    for (auto [x, y] : m)
    {
        k.insert({x + xk, y + yk});
    }

    for (auto [x, y] : m)
    {
        q.insert({x + xq, y + yq});
    }

    auto p(0);
    for (auto i : k)
        if (q.count(i))
            ++p;

    return void(cout << p << '\n');
}

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    cin >> t;
    while (t--)
        solve();
}