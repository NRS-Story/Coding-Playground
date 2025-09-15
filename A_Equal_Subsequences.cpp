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
        ll n, m;
        cin >> n >> m;

        for (int i = 0; i < m; i++)
            cout << 1;
        for (int i = 0; i < n - m; i++)
            cout << 0;
        cout << '\n';
    }
}