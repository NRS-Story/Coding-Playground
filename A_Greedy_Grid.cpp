/* Coded By NRS */
#include <bits/stdc++.h>
#define ll long long
#define tc "Case " << i << ": "
using namespace std;
const int MOD = 1e9 + 7;

main()
{
    ll t;
    cin >> t;
    while (t--)
    {
        ll n, m;
        cin >> n >> m;
        if (n == 1 || m == 1 || (n == 2 && m == 2))
            cout << "NO" << '\n';
        else
            cout << "YES" << '\n';
    }
}