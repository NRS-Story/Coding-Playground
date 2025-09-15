#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ld long double
const int MOD = 1e9 + 7;

ll t, k;

bool prime(ll n)
{
    if (n < 2)
        return false;
    if (n % 2 == 0)
        return n == 2;

    for (ll i = 3; i * i <= n; i += 2)
    {
        if (n % i == 0)
            return false;
    }
    return true;
}

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    cin >> t;
    while (t--)
    {
        string x;
        cin >> x >> k;
        string y = "";
        for (ll i = 0; i < k; i++)
            y += x;

        if (y.size() > 18)
        {
            cout << "NO\n";
            continue;
        }

        ll n = stoll(y);
        cout << (prime(n) ? "YES\n" : "NO\n");
    }
}