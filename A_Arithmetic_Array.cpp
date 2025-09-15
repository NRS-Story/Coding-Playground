/* Coded by NRS */
#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int MOD = 1e9 + 7;

signed main()
{
    ll t;
    cin >> t;
    while (t--)
    {
        ll n, a, sum = 0;
        cin >> n;
        for (int i = 0; i < n; i++)
        {
            cin >> a;
            sum += a;
        }
        cout << (sum < n ? 1 : sum - n) << endl;
    }
}