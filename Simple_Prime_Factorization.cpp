#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ld long double
const int MOD = 1e9 + 7;

ll t, n, i(0), j, tt;

vector<ll> prime;
void sieve(ll n)
{
    vector<bool> isPrime(n + 1, true);
    isPrime[0] = isPrime[1] = false;

    for (i = 3; i * i <= n; i += 2)
    {
        if (isPrime[i])
            for (j = i * i; j <= n; j += 2 * i)
                isPrime[j] = false;
    }

    prime.emplace_back(2);
    for (i = 3; i <= n; i += 2)
        if (isPrime[i])
            prime.emplace_back(i);
}

vector<pair<ll, ll>> fac(ll n, vector<pair<ll, ll>> &f)
{
    for (auto i : prime)
    {
        if (i * i > n)
            break;
        auto cnt = 0;
        while (n % i == 0)
        {
            cnt++;
            n /= i;
        }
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

    for (cin >> t, tt = 0; tt < t; tt++)
    {
        cin >> n;
        vector<pair<ll, ll>> f;
        fac(n, f);

        for (i = 0; i < (ll)f.size(); i++)
        {
            cout << f[i].first << "^" << f[i].second;
            if (i + 1 < (ll)f.size())
                cout << "*";
        }
        cout << '\n';
    }
}