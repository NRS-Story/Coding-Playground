/* NRS */
#include <bits/stdc++.h>
#define ll long long int
using namespace std;

int main()
{
    ll n, m, k;
    cin >> n >> m >> k;
    if (n >= 2 && m >= 1 && k >= 1)
    {
        ll a = min(n / 2, min(m, k));
        ll b = min((n - a) / 2, k - a);
        cout << a + b;
    }
    else
    {
        cout << min((n + 1) / 2, k);
    }
}
