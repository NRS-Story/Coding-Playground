/* Coded by NRS */
#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int MOD = 1e9 + 7;

signed main()
{
    ll t, n;
    cin >> t;
    while (t--)
    {
        cin >> n;
        ll sum = 0;
        while (n != 0)
        {
            sum += n % 10;
            n /= 10;
        }
        cout << sum << '\n';
    }
}