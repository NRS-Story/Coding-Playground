#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ld long double
#define run_tc \
    cin >> t;  \
    while (t--)
const int MOD = 1e9 + 7;

ll n;

void sieve(ll n)
{
    vector<bool> prime(n + 1, true);
    prime[0] = prime[1] = false;
    for (auto i = 2; i * i <= n; i++)
    {
        if (prime[i])
        {
            for (auto j = i * i; j <= n; j += i)
                prime[j] = false;
        }
    }
}

vector<ll> fac(ll n)
{
    vector<ll> f;
    for (ll i = 2; i * i <= n; i++)
    {
        while (n % i == 0)
        {
            f.push_back(i);
            n /= i;
        }
    }
    if (n > 1)
        f.push_back(n);
    return f;
}

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n;
    sieve(n);

    vector<ll> f = fac(n);
    for (ll i = 0; i < f.size(); i++)
    {
        cout << f[i];
        if (i + 1 < f.size())
            cout << "*";
    }
}