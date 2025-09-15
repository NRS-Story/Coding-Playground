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
    while (t--)
    {
        ll a, b, c;
        cin >> a >> b >> c;
        double avg = (a + b) / 2.0;
        cout << (avg > c ? "YES" : "NO") << '\n';
    }
}