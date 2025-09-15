/* Coded by NRS */
#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int MOD = 1e9 + 7;

signed main()
{
    ll t;
    cin >> t;
    for (int i = 1; i <= t; i++)
    {

        ll a, b;
        cin >> a >> b;
        if (abs(a) % abs(b) == 0)
            cout << "Case " << i << ": " << "divisible" << '\n';
        else
            cout << "Case " << i << ": " << "not divisible" << '\n';
    }
}