/* Coded by NRS */
#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int MOD = 1e9 + 7;

signed main()
{
    ll t, c = 0;
    cin >> t;
    while (t--)
    {
        c++;
        cout << "Case " << c << ": ";
        ll a, b, c;
        cin >> a >> b >> c;
        ll ar[3] = {a, b, c};
        sort(ar, ar + 3);
        if (ar[0] * ar[0] + ar[1] * ar[1] == ar[2] * ar[2])
            cout << "yes" << endl;
        else
            cout << "no" << endl;
    }
}