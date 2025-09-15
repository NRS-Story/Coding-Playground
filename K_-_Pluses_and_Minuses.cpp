/* Coded By NRS */
#include <bits/stdc++.h>
#define int long long
#define tc "Case " << i << ": "
using namespace std;
const int MOD = 1e9 + 7;

void solve()
{
    string s;
    cin >> s;
    int res, cur, min;
    res = cur = min = 0;

    for (int i = 0; i < s.size(); ++i)
    {
        if (s[i] == '+')
        {
            cur++;
        }
        else
        {
            cur--;
        }

        if(cur < min){
            res += (i+1);
            min = cur;
        }
    }
    res += s.size();
    cout << res << '\n';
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