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
        string s;
        cin >> n >> s;

        bool ok = true;
        int cnt = 0;
        for (char c : s)
        {
            if (c == '1')
            {
                ++cnt;
            }
            else
            {
                if (cnt == 1 || cnt == 2)
                {
                    ok = false;
                    break;
                }
                cnt = 0;
            }
        }
        if (cnt == 1 || cnt == 2)
        {
            ok = false;
            // break;
        }
        cout << (ok ? "Yes" : "No") << '\n';
    }
}