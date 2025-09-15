#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ld long double
const int MOD = 1e9 + 7;

const ll mx = 5e7;
ll n, i, j;
vector<bool> isPrm(mx + 1, true);
vector<ll> prm;

void sieve(ll n)
{
    isPrm[0] = isPrm[1] = false;

    prm.push_back(2);
    for (i = 3; i * i <= n; i += 2)
    {
        if (isPrm[i])
        {
            for (j = i * i; j <= n; j += 2 * i)
                isPrm[j] = false;
        }
    }

    for (i = 3; i <= n; i += 2)
        if (isPrm[i])
            prm.push_back(i);
}

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    sieve(mx);

    cin >> n;
    cout << prm[n - 1] << '\n';
}