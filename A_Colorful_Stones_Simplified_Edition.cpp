/* Coded by NRS */
#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int MOD = 1e9 + 7;

signed main()
{
    string s, t;
    cin >> s >> t;

    ll p = 0;
    for (int i = 0; i < t.length(); i++)
    {
        if (s[p] == t[i])
            p++;
    }
    cout << p + 1 << '\n';
}