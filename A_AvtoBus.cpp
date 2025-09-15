#include "bits/stdc++.h"
using namespace std;

#define ll long long
#define ld long double
const int MOD = 1e9 + 7;

ll t, n;

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    cin >> t;
    while (t--)
    {
        cin >> n;

        if (n % 2 != 0 or n < 4)
            cout << -1 << '\n';
        else
            cout << (n + 4) / 6 << ' ' << n / 4 << '\n';
    }
}