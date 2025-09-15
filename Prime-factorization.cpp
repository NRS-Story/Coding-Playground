#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ld long double
const int MOD = 1e9 + 7;

ll n, i, j;
const ll mx = 1e2;
vector<ll> prime;

void sieve()
{
    vector<bool> isPrime(mx + 1, true);
    isPrime[0] = isPrime[1] = false;

    for (i = 3; i * i <= mx; i += 2)
    {
        if (isPrime[i])
            for (j = i * i; j <= mx; j += 2 * i)
                isPrime[j] = false;
    }

    prime.emplace_back(2);
    for (i = 3; i <= mx; i += 2)
        if (isPrime[i])
            prime.emplace_back(i);
}

vector<ll> fac(ll n, vector<ll> &f)
{
    for (i = 2; i * i <= n; i++)
    {
        while (n % i == 0)
        {
            f.emplace_back(i);
            n /= i;
        }
    }
    if (n > 1)
        f.emplace_back(n);
    return f;
}

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    sieve();

    cin >> n;
    vector<ll> f;
    fac(n, f);
    for (ll i : f)
        cout << i << ' ';
}