/* Coded by NRS */
#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int MOD = 1e9 + 7;

signed main()
{
    ll n, l, r;
    cin >> n;
    ll a[n];
    for (auto &i : a)
    {
        cin >> i;
    }

    ll mn = *min_element(a, a + n);
    ll mx = *max_element(a, a + n);
    for (int i = 0; i < n; i++)
    {
        if (mn == a[i])
            l = i;
        if (mx == a[i])
            r = i;
    }
    swap(a[l], a[r]);

    for (auto p : a)
        cout << p << ' ';
}