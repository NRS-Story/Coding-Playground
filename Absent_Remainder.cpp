#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ld long double
const int MOD = 1e9 + 7;

ll t, n;

void solve(ll x, ll y)
{
    return void(cout << x << ' ' << y << '\n');
}

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> t;
    while (t--)
    {
        cin >> n;
        vector<ll> a(n);
        for (auto i = 0; i < n; i++)
            cin >> a[i];
        sort(a.begin(), a.end());
        auto l = n / 2;
        for (auto i = 1; i <= l; i++)
        {
            solve(a[i], a[0]);
        }
    }
}

// It's my nature to code difficulty