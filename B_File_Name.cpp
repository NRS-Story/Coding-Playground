/* Coded By NRS */
#include <bits/stdc++.h>
#define ll long long
#define tc "Case " << i << ": "
using namespace std;
const int MOD = 1e9 + 7;

signed main()
{
    ll n;
    string s;
    cin >> n >> s;

    ll cnt, ans;
    cnt = ans = 0;
    for (auto c : s)
    {
        if (c == 'x')
        {
            cnt++;
            if (cnt > 2)
                ans++;
        }
        else
            cnt = 0;
    }

    cout << ans << '\n';
}