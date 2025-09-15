#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ld long double
const int MOD = 1e9 + 7;

ll t, x, y;

void solve()
{
    cin >> x >> y;
    return void(cout << x - 1 << ' ' << y << '\n');
}

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> t;
    while (t--)
        solve();
}