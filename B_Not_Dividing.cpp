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
    cout.tie(nullptr);

    cin >> t;
    while (t--)
    {
        cin >> n;
        vector<ll> a;
        for (ll i = 0; i < n; i++)
        {
            ll x;
            cin >> x;
            if (x == 1)
                x += 1;
            a.push_back(x);
        }

        for (ll i = 1; i < n; i++)
        {
            if (a[i] % a[i - 1] == 0)
                a[i]++;
        }

        for (auto i : a)
            cout << i << ' ';
        cout << '\n';
    }
}