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
        vector<ll> a(n);
        for (auto &i : a)
            cin >> i;

        ll mini = MOD;
        for (ll i = 0; i < n; i++)
        {
            for (ll j = 0; j < n; j++)
            {
                if (i == j)
                    continue;
                ll cost = a[i];
                if (j == 1 + i)
                    cost += a[j] / 2;
                else
                    cost += a[j];
                mini = min(mini, cost);
            }
        }
        cout << mini << '\n';
    }
}