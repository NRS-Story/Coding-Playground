/* NRS */
#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int mod = 1e9 + 7;

ll power(ll a, ll b)
{
    a %= mod;
    ll result = 1;
    while (b)
    {
        if (b & 1)
        {
            result = result * a % mod;
        }
        a = a * a % mod;
        b >>= 1;
    }
    return result;
}

signed main()
{
    ll a = 2, b = 4;
    cout << power(a, b);
}