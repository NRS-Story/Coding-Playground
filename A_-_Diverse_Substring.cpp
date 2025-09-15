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

    for (int i = 0; i < n - 1; i++)
    {
        if (s[i] != s[i + 1])
        {
            cout << "YES" << '\n';
            cout << s[i] << s[i + 1] << '\n';
            return 0;
        }
    }
    cout << "NO" << '\n';
}