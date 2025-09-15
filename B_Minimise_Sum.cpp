#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ld long double
const int MOD = 1e9 + 7;

ll t, n;

void solve()
{
    cin >> n;
    vector<ll> a(n);
    for (auto &i : a)
        cin >> i;

    return void(cout << a[0] + min(a[0], a[1]) << '\n');
}

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> t;
    while (t--)
        solve();
}