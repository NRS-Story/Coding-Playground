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
        ll a, b;
        cin >> a >> b;
        for (int i = 1; i <= a; i += 2)
            cout << i << ' ';
        for (int i = 2; i <= a; i += 2)
            cout << i << ' ';
        cout << '\n';
    }
}