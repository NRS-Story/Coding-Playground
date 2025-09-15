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
    ll c = 0;
    for (int i = 1; i < n; i++)
    {
        if (a[i - 1] > a[i])
        {
            c += (a[i - 1] - a[i]);
            a[i] = a[i - 1];
        }
    }
    cout << c << endl;
}