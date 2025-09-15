/* Coded by NRS */
#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int MOD = 1e9 + 7;

bool solve(string &s, ll n)
{
    for (int len = 1; len <= n; ++len)
    {
        for (int i = 0; i + len <= n; ++i)
        {
            long long num = 0;
            for (int j = i; j < i + len; ++j)
            {
                num = num * 10 + (s[j] - '0');
            }
            if (num % len != 0)
                return false;
        }
    }
    return true;
}

signed main()
{
    ll t;
    cin >> t;
    while (t--)
    {
        ll n;
        string s;
        cin >> n >> s;
        cout << (solve(s, n) ? "YES" : "NO") << endl;
    }
}