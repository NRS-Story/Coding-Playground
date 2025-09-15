/* Coded by NRS */
#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int MOD = 1e9 + 7;

signed main()
{
    ll t, a, b;
    cin >> t;
    while (t--)
    {
        cin >> a >> b;
        ll sum = a + 2 * b;
        if ((sum & 1) or (a == 0 and b & 1) or (a & 1 and b == 0))
            cout << "NO" << endl;
        else
            cout << "YES" << endl;
    }
}