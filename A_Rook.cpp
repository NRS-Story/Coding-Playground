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
        string s;
        cin >> s;
        char col = s[0];
        int row = s[1] - '0';

        for (int i = 1; i <= 8; i++)
        {
            if (i == row)
                continue;
            cout << col << i << '\n';
        }

        for (char c = 'a'; c <= 'h'; c++)
        {
            if (c == col)
                continue;
            cout << c << row << '\n';
        }
    }
}
