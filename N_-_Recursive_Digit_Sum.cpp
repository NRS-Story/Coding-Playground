#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ld long double
const int MOD = 1e9 + 7;

ll rec(ll n)
{
    if (n < 10)
        return n;

    ll rsum = 0;
    while (n > 0)
    {
        rsum += (n % 10);
        n /= 10;
    }
    return rec(rsum);
}

string n, s;
ll k;

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    cin >> n >> k;
    ll sum = 0;
    for (auto i : n)
    {
        sum += (i - '0');
    }
    sum *= k;

    cout << rec(sum) << '\n';
}