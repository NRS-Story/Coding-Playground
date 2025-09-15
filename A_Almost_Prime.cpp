#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ld long double
const int MOD = 1e9 + 7;

ll n, i, j, ans(0);
vector<ll> prime;

void sieve(ll mx)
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

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    sieve(3000);

    cin >> n;

    for (i = 6; i <= n; i++)
    {
        ll c = 0;
        for (auto x : prime)
        {
            if (i % x == 0)
                c++;
            else if (x > n)
                break;
        }
        if (c == 2)
            ans++;
    }
    return cout << ans, 0;
}