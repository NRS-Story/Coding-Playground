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
        ll n, k;
        cin >> n >> k;

        cout << (n % 2 == 0 || (n - k) % 2 == 0 ? "YES" : "NO") << endl;
    }
}