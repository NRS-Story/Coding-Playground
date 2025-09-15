#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ld long double
const int MOD = 1e9 + 7;

ll m, n;
void sieve(ll m, ll n)
{
    vector<ll> prime(n + 1, true);
    prime[0] = prime[1] = false;

    for (ll i = 2; i * i <= n; i++)
    {
        if (prime[i])
        {
            for (ll j = i * i; j <= n; j += i)
                prime[j] = false;
        }
    }

    vector<ll> res;
    for (ll i = m; i <= n; i++)
    {
        if (prime[i])
            res.push_back(i);
    }

    if (res.empty())
        cout << "Absent" << '\n';
    else
    {
        for (ll p : res)
            cout << p << '\n';
    }
}

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> m >> n;

    sieve(m, n);
}