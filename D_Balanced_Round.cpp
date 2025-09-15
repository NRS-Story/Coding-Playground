#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ld long double
const int MOD = 1e9 + 7;

ll t, n, k;

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    cin >> t;
    while (t--)
    {
        cin >> n >> k;
        vector<ll> a(n);
        for (ll &i : a)
            cin >> i;

        sort(a.begin(), a.end());
        ll ans = 1, cnt = 1;
        for (ll i = 1; i < n; i++)
        {
            if (a[i] - a[i - 1] > k)
                cnt = 1;
            else
                cnt++;
            ans = max(ans, cnt);
        }
        cout << n - ans << '\n';
    }
}