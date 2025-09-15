#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ld long double
const int MOD = 1e9 + 7;
const ll N = 90000000;

ll t, n;
vector<bool> isPrime(N + 1, true);
vector<ll> res;

void sieve()
{
    isPrime[0] = isPrime[1] = false;

    res.push_back(2);
    for (ll i = 3; i * i <= N; i += 2)
    {
        if (isPrime[i])
        {
            for (ll j = i * i; j <= N; j += 2 * i)
                isPrime[j] = false;
        }
    }

    for (ll i = 3; i <= N; i += 2)
    {
        if (isPrime[i])
            res.push_back(i);
    }
}

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    sieve();

    cin >> t;
    while (t--)
    {
        cin >> n;
        cout << res[n - 1] << '\n';
    }
}