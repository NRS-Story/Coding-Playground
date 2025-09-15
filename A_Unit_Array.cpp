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
        ll n, p_c = 0, n_c = 0, o = 0;
        cin >> n;
        ll a[n];
        for (auto &i : a)
            cin >> i;

        for (int i = 0; i < n; i++)
        {
            if (a[i] == 1)
                p_c++;
            else
                n_c++;
        }

        while (p_c < n_c || n_c % 2)
        {
            o++;
            p_c++;
            n_c--;
        }
        cout << o << endl;
    }
}