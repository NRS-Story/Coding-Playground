/* Coded by NRS */
#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int MOD = 1e9 + 7;

signed main()
{
    ll t,cs=0;
    cin >> t;
    while (t--)
    {
        cs++;
        cout << "Case " << cs << ":" << endl;
        ll a, b, c, d;
        cin >> a >> b >> c >> d;
        ll n;
        cin >> n;
        while (n--)
        {
            ll x, y;
            cin >> x >> y;
            cout << (x > a && x < c && y > b && y < d ? "Yes" : "No") << endl;
        }
    }
}