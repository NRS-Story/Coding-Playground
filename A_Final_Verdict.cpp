#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ld long double
const int MOD = 1e9 + 7;

ll t, n, x, sum;

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    cin >> t;
    while (t--)
    {
        cin >> n >> x;

        sum = 0;
        for (ll i = 1, a; i <= n; i++)
        {
            cin >> a;
            sum += a;
        }

        if (sum % n == 0 and sum / n == x)
            cout << "YES";
        else
            cout << "NO";
        cout << '\n';
    }
}