/* Coded By NRS */
#include <bits/stdc++.h>
#define ll long long
#define tc "Case " << i << ": "
using namespace std;
const int MOD = 1e9 + 7;

void solve()
{
    int n, k;
    cin >> n >> k;
    int a[n];
    for (auto &i : a)
        cin >> i;

    int ans, cnt;
    ans = cnt = 0;
    for (int i = 0; i < n; i++)
    {
        if (a[i] == 0)
        {
            cnt++;
            if (cnt == k)
            {
                ans++;
                cnt = -1;
            }
        }
        else
            cnt = 0;
    }
    cout << ans << '\n';
}

signed main()
{
    int t;
    cin >> t;
    while (t--)
    {
        solve();
    }
}