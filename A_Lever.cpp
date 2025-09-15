#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ld long double
const int MOD = 1e9 + 7;

ll t, n, cnt;
bool ok = false;

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> t;
    while (t--)
    {
        cin >> n;
        vector<ll> a(n), b(n);
        for (auto &i : a)
            cin >> i;
        for (auto &i : b)
            cin >> i;
        cnt = 0;
        for (ll i = 0; i < n; i++)
        {
            if (a[i] > b[i])
                cnt += a[i] - b[i];
        }
        cout << cnt + 1 << '\n';
    }
}