/* Coded by NRS */
#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int MOD = 1e9 + 7;

signed main()
{
    ll n;
    cin >> n;
    ll a[n];
    for (auto &i : a)
        cin >> i;
    sort(a, a + n);
    for (auto p : a)
        cout << p << " ";
    cout << endl;
}