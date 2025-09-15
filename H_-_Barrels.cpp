#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ld long double
const int MOD = 1e9 + 7;

ll t, n, k;

void solve();

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> t;
    while (t--)
        solve();
}

void solve()
{
    cin >> n >> k;
    vector<ll> a(n);
    for (auto &i : a)
        cin >> i;

    sort(a.rbegin(), a.rend());

    auto ans = accumulate(a.begin(), a.begin() + k + 1, 0ll);
    return void(cout << ans << '\n');
}