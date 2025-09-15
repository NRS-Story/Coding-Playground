/* Coded by NRS */
#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int MOD = 1e9 + 7;

ll fib(ll n)
{
    if (n <= 1)
        return n;

    return fib(n - 1) + fib(n - 2);
}

signed main()
{
    ll n;
    cin >> n;

    cout << fib(n);
}