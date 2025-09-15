#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ld long double
const int MOD = 1e9 + 7;

ll a, b;

void sieve(ll a, ll b)
{
    vector<bool> prime(b + 1, true);
    prime[0] = prime[1] = false;

    for (ll i = 2; i * i <= b; i++)
    {
        if (prime[i])
        {
            for (ll j = i * i; j <= b; j += i)
                prime[j] = false;
        }
    }

    vector<ll> res;
    for (ll i = (a < 2 ? 2 : a); i < b; i++)
    {
        if (prime[i])
            res.push_back(i);
    }

    return void(cout << res.size() << '\n');
}

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> a >> b;

    sieve(a, b);
}