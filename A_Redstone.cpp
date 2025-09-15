#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ld long double
const int MOD = 1e9 + 7;

ll t, n;

string solve(ll n)
{
    vector<ll> a(n);
    for (auto &i : a)
        cin >> i;
        
    map<ll, ll> f;
    for (auto i : a)
    {
        f[i]++;
        if (f[i] >= 2)
        {
            return "YES";
        }
    }
    return "NO";
}

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    cin >> t;
    while (t--)
    {
        cin >> n;
        cout << solve(n) << '\n';
    }
}