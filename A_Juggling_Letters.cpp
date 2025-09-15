/* Coded By NRS */
#include <bits/stdc++.h>
#define ll long long
#define tc "Case " << i << ": "
using namespace std;
const int MOD = 1e9 + 7;

signed main()
{
    ll t;
    cin >> t;
    while (t--)
    {
        ll n;
        cin >> n;
        ll m = n;
        vector<ll> f(26, 0);
        while (n--)
        {
            string s;
            cin >> s;
            for (auto i : s)
                f[i - 'a']++;
        }

        bool possible = true;
        for (int i : f)
        {
            if (i % m != 0)
            {
                possible = false;
                break;
            }
        }

        cout << (possible ? "YES" : "NO") << '\n';
    }
}