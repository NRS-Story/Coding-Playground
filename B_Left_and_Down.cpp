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
        ll a, b, k;
        cin >> a >> b >> k;

        ll ax = a / __gcd(a, b);
        ll bx = b / __gcd(a, b);

        if (ax <= k and bx <= k)
            cout << 1 << '\n';
        else
            cout << 2 << '\n';
    }
}