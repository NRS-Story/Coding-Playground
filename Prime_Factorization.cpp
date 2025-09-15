#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ld long double
const int MOD = 1e9 + 7;

ll t, n, i, j;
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

vector<pair<ll, ll>> fac(ll n, vector<pair<ll, ll>> &f)
{
    for (i = 2; i * i <= n; i++)
    {
        ll cnt = 0;
        while (n % i == 0)
        {
            cnt++;
            n /= i;
        }
        if (cnt > 0)
            f.push_back({i, cnt});
    }
    if (n > 1)
        f.push_back({n, 1});
    return f;
}

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    sieve(1000);

    cin >> t;
    while (t--)
    {
        cin >> n;

        vector<pair<ll, ll>> f;
        fac(n, f);

        for (i = 0; i < (ll)f.size(); i++)
        {
            cout << f[i].first;
            if (f[i].second > 1)
                cout << "^" << f[i].second;
            if (i + 1 < (ll)f.size())
                cout << " * ";
        }
        cout << '\n';
    }
}