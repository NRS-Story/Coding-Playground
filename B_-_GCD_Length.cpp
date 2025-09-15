#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ld long double
const int MOD = 1e9 + 7;

ll t, a, b, c;

void solve()
{
    cin >> a >> b >> c;

    auto x = '1' + string(a - 1, '0');
    auto y = string(b - c + 1, '1') + string(c - 1, '0');

    cout << x << ' ' << y << endl;
}

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> t;
    while (t--)
        solve();
}