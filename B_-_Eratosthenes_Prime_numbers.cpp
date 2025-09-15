#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ld long double
#define run_tc \
    cin >> t;  \
    while (t--)
const int MOD = 1e9 + 7;

ll t, n;

void sieve()
{
    cin >> n;
    vector<bool> prime(n + 1, true);
    prime[0] = prime[1] = false;

    for (ll i = 2; i <= n; ++i)
    {
        if (prime[i])
        {
            for (ll j = i * i; j <= n; j += i)
                prime[j] = false;
        }
    }

    vector<ll> res;
    for (ll i = 2; i <= n; ++i)
    {
        if (prime[i])
            res.push_back(i);
    }
    cout << res.size() << '\n';
}

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    run_tc sieve();
}