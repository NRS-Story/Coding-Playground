/* Coded by NRS */
#include <bits/stdc++.h>
#define ll long long
#define tc "Case " << i << ": "
using namespace std;
const int MOD = 1e9 + 7;

signed main()
{
    ll n;
    cin >> n;
    ll z = 0;
    for (int i = 5; i <= n; i *= 5)
    {
        z += n / i;
    }
    cout << z << '\n';
}