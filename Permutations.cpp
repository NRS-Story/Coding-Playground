/* Coded By NRS */
#include <bits/stdc++.h>
#define ll long long
#define tc "Case " << i << ": "
using namespace std;
const int MOD = 1e9 + 7;

signed main()
{
    ll n;
    cin >> n;

    if (n == 2 or n == 3)
        cout << "NO SOLUTION" << '\n';
    else
    {
        for (int i = 2; i <= n; i += 2)
        {
            cout << i << ' ';
        }

        for (int i = 1; i <= n; i += 2)
        {
            cout << i << ' ';
        }
    }
}