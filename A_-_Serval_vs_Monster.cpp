/* Coded by NRS */
#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int MOD = 1e9 + 7;

signed main()
{
    ll x, y;
    cin >> x >> y;

    cout << (x % y ? (x / y) + 1 : (x / y));
}