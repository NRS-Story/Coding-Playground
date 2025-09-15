/* Coded by NRS */
#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int MOD = 1e9 + 7;

signed main()
{
    ll n;
    cin >> n;

    if ((25 - n) % 4 == 0)
        cout << (25 - n) / 4 << '\n';
    else
        cout << (25 - n) / 4 + 1 << '\n';
}