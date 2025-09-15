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
        string s;
        cin >> s;

        ll l = 0, r = n - 1;
        while (l < r && s[l] != s[r])
        {
            l++;
            r--;
        }
        cout << r - l + 1 << '\n';
    }
}