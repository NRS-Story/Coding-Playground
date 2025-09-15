#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ld long double
const int MOD = 1e9 + 7;

ld n, res;

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    for (cin >> n; n > 0; n--)
    {
        res += 1.0 / n;
    }
    return cout << fixed << setprecision(12) << res, 0;
}