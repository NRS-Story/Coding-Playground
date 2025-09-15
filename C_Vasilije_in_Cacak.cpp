#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ld long double
const int MOD = 1e9 + 7;

ll t, n, k, x;

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    cin >> t;
    while (t--)
    {
        cin >> n >> k >> x;

        if (k * (k + 1) / 2 <= x and k * (n + n - k + 1) / 2 >= x)
            cout << "YES";
        else
            cout << "NO";
        cout << '\n';
    }
}