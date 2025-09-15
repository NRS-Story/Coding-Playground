/* Coded by NRS */
#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int MOD = 1e9 + 7;

void solve()
{
    string s, m;
    cin >> s >> m;

    for (int i = 0; i < s.length(); i++)
    {
        if (s[i] == m[i])
            cout << "G";
        else
            cout << "B";
    }
}

signed main()
{
    ll t;
    cin >> t;
    while (t--)
    {
        solve();
        cout << '\n';
    }
}