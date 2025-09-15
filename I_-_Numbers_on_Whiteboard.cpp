#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ld long double
const int MOD = 1e9 + 7;

ll t, n;

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> t;
    while (t--)
    {
        cin >> n;
        priority_queue<ll> q;
        vector<pair<ll, ll>> pv;
        for (ll i = 1; i <= n; i++)
            q.push(i);
        for (ll i = 1; i <= n - 1; i++)
        {
            auto a = q.top();
            q.pop();
            auto b = q.top();
            q.pop();
            pv.emplace_back(a, b);
            q.push((a + b + 1) / 2);
        }
        cout << q.top() << '\n';
        for (auto [a, b] : pv)
            cout << a << ' ' << b << '\n';
    }
}