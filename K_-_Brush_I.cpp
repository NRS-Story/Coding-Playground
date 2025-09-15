/* Coded by NRS */
#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int MOD = 1e9 + 7;

signed main()
{
    ll t;
    cin >> t;
    for (int cs = 1; cs <= t; cs++)
    {
        string b;
        getline(cin, b);
        ll n, sum = 0;
        cin >> n;
        ll a[n];
        for (auto &i : a)
        {
            cin >> i;
            sum += i;
        }
        cout << "Case " << cs << ": " << sum << endl;
    }
}