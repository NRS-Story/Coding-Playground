/* Coded by NRS */
#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int MOD = 1e9 + 7;

signed main()
{
    ll n, m, s;
    cin >> n >> m;

    while (n != 0 || m != 0)
    {
        s = n % 10 + m % 10;
        n /= 10;
        m /= 10;

        if (s > 9)
        {
            cout << "Yes";
            return 0;
        }
    }
    cout << "No";
}