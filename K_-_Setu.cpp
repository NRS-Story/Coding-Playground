/* Coded by NRS */
#include <bits/stdc++.h>
#define ll long long
#define tc "Case " << i << ": "
using namespace std;
const int MOD = 1e9 + 7;

signed main()
{
    ll t;
    cin >> t;
    for (int i = 1; i <= t; i += 1)
    {
        ll n, sum = 0;
        cin >> n;
        cout << tc << '\n';
        while (n--)
        {
            string s;
            cin >> s;
            if (s == "donate")
            {
                ll tk;
                cin >> tk;
                sum += tk;
            }
            else if (s == "report")
            {
                cout << sum << '\n';
            }
        }
    }
}