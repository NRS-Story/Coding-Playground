#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ld long double
const int MOD = 1e9 + 7;

ll t, n, j;

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> t;
    while (t--)
    {
        cin >> n;
        j = 0;
        while (n > 0)
        {
            ++j;
            n -= j;
        }
        if (n == -1)
            ++j;
        cout << j << '\n';
    }
}