/* Coded by NRS */
#include <bits/stdc++.h>
#define ll long long
#define tc "Case " << i << ": "
using namespace std;
const int MOD = 1e9 + 7;

signed main()
{
    ll n, m, a, b;
    cin >> n >> m >> a >> b;

    ll x = ((m - n % m) % m) * a;
    ll y = (n % m) * b;
    cout << min(x, y) << '\n';
}