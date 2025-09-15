/* Coded by NRS */
#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int MOD = 1e9 + 7;

signed main()
{
    ll D, c, f, d, b, s, m, dd;
    cin >> D >> c >> f >> d >> s >> b >> m >> dd;

    ll O = (D <= f) ? c : (c + (D - f) * d);
    ll C = b + (floor((double)D / s) * m) + (D * dd);

    cout << (O <= C ? "Online Taxi" : "Classic Tax") << '\n';
}