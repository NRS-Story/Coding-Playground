#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ld long double
const int MOD = 1e9 + 7;

ll t, n;

vector<ll> prime;
void sieve(ll n)
{
    vector<bool> isPrime(n + 1, true);
    isPrime[0] = isPrime[1] = false;
    for (ll i = 3; i * i <= n; i += 2)
    {
        if (isPrime[i])
            for (ll j = i * i; j <= n; j += 2 * i)
                isPrime[j] = false;
    }
    prime.emplace_back(2);
    for (ll i = 3; i <= n; i += 2)
        if (isPrime[i])
            prime.emplace_back(i);
}

vector<ll> fac(ll n, vector<ll> &f)
{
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
    cout.tie(nullptr);

    cin >> t;
    while (t--)
    {
        cin >> n;

        auto c = 0;
        for (ll i = 1; i <= n; i++)
        {
            if (n % i == 0)
                c++;
        }

        cout << c << '\n';
    }
}