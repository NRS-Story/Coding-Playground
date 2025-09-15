/* NRS */
#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int MOD = 1e9 + 7;

ll power(long long a, long long b);
ll solve(int N, int K);

signed main()
{
    ll t, k, n;
    cin >> t;
    while (t--)
    {
        cin >> k >> n;
        cout << solve(k, n) << endl;
    }
}

long long power(long long a, long long b)
{
    long long result = 1;
    while (b > 0)
    {
        if (b % 2)
            result = (result * a) % MOD;
        a = (a * a) % MOD;
        b /= 2;
    }
    return result;
}

long long solve(int N, int K)
{
    if (K == 0)
        return 0;
    return (K * power(K - 1, N - 1)) % MOD;
}
