#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ld long double
const int MOD = 1e9 + 7;

ll t, n, x;

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> t;
    while (t--)
    {
        cin >> n;
        set<ll> a;
        for (ll i = 1; i <= n; i++)
        {
            cin >> x;
            if (x != -1)
                a.insert(x);
        }

        // sort(a.begin(), a.end());
        // auto it = unique(a.begin(), a.end());
        // a.erase(it, a.end());

        if (a.empty() or a.size() == 1 and *a.begin() != 0)
            cout << "YES\n";
        else
            cout << "NO\n";
    }
}