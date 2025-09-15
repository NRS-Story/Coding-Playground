#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ld long double
const int MOD = 1e9 + 7;

ll i, j, c;
ll n = 1e8;
vector<bool> isPrime(n + 1, true);
vector<ll> prime;

void sieve()
{
    isPrime[0] = isPrime[1] = false;

    prime.emplace_back(2);
    for (i = 2; i * i <= n; i++)
    {
        if (isPrime[i])
        {
            for (j = i * i; j <= n; j += i)
                isPrime[j] = false;
        }
    }
}

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    sieve();

    c = 0;
    for (i = 2; i <= n; i++)
    {
        if (isPrime[i])
        {
            c++;
            if (c % 100 == 1)
                cout << i << '\n';
        }
    }
}