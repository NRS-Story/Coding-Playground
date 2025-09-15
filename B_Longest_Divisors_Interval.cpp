#include <bits/stdc++.h>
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

        ll cnt = 0;
        for (ll i = 1; n % i == 0 and i <= n; i++)
            cnt++;
        cout << cnt << '\n';
    }
}