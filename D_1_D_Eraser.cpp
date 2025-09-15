/* Coded by NRS */
#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#define ll long long
using namespace std;
const int MOD = 1e9 + 7;

signed main()
{
    ll t;
    cin >> t;
    while (t--)
    {
        ll n, k;
        cin >> n >> k;
        string s;
        cin >> s;

        ll res = 0;
        for (int i = 0; i < n; i++)
        {
            if (s[i] == 'B')
            {
                res += 1;
                i += (k - 1);
            }
        }
        cout << res << endl;
    }
}