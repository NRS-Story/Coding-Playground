/* Coded by NRS */
#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int MOD = 1e9 + 7;

signed main()
{
    ll n, c = 0;
    cin >> n;
    for (int i = 1; i < n; i += 1)
    {
        if (n % i == 0)
            c++;
    }
    cout << c << '\n';
}