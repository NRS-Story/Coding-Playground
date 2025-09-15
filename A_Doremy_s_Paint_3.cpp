/* Coded by NRS */
#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int MOD = 1e9 + 7;

void solve()
{
    ll n;
    cin >> n;
    map<ll, ll> m;
    vector<ll> v;
    int x = 0;
    for (int i = 0; i < n; i++)
    {
        cin >> x;
        m[x]++;
    }
    if (m.size() >= 3)
    {
        cout << "No" << '\n';
        return;
    }
    if (m.size() == 1)
    {
        cout << "Yes" << '\n';
        return;
    }

    for (auto p : m)
        v.push_back(p.second);
    cout << (abs(v[0] - v[1]) >= 2 ? "No" : "Yes");
    cout << '\n';
}

signed main()
{
    ll t;
    cin >> t;
    while (t--)
    {
        solve();
    }
}