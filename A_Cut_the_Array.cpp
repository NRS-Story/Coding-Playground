#include "bits/stdc++.h"
using namespace std;

#define ll long long
#define ld long double
const int MOD = 1e9 + 7;

ll t, n;
vector<ll> a;

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    cin >> t;
    while (t--)
    {
        cin >> n;
        a.resize(n);
        for (auto &i : a)
            cin >> i;

        vector<ll> pre(n + 1, 0);
        for (ll i = 0; i < n; ++i)
            pre[i + 1] = (pre[i] + a[i]) % 3;
        bool found = false;

        for (ll l = 1; l < n && !found; ++l)
        {
            for (int r = l + 1; r < n && !found; ++r)
            {
                int s1 = pre[l] % 3;
                int s2 = (pre[r] - pre[l] + 3) % 3;
                int s3 = (pre[n] - pre[r] + 3) % 3;
                if ((s1 == s2 && s2 == s3) || (s1 != s2 && s2 != s3 && s1 != s3))
                {
                    cout << l << " " << r << endl;
                    found = true;
                }
            }
        }
        if (!found)
            cout << 0 << ' ' << 0 << '\n';
    }
}