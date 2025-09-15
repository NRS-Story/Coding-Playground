/* Coded by NRS */
#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int MOD = 1e9 + 7;

signed main()
{
    ll t;
    cin >> t;
    while (t--)
    {
        ll x;
        string s;
        cin >> x >> s;

        ll c = 0, ch = 0;

        for (int i = 0; i < s.length(); i++)
        {
            if (s[i] == 'C')
                c += 2;
            else if (s[i] == 'N')
                ch += 2;
            else
            {
                c += 1;
                ch += 1;
            }
        }

        ll p = 0;
        if (c > ch)
            p = 60 * x;
        else if (ch > c)
            p = 40 * x;
        else
            p = 55 * x;

        cout << p << '\n';
    }
}