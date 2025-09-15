/* Coded by NRS */
#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int MOD = 1e9 + 7;

signed main()
{
    ll a, b, c;
    cin >> a >> b >> c;
    ll r = a * b;
    ll s = c * c;
    cout << (r == s ? "Yes" : "No") << '\n';
}