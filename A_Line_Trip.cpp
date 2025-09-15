/* NRS */
#include <bits/stdc++.h>
#define ll long long
using namespace std;

void line_trip()
{
    ll n, x, ans = 0;
    cin >> n >> x;
    vector<ll> v(n), u;

    u.push_back(0);
    for (auto &i : v)
    {
        cin >> i;
        u.push_back(i);
    }
    u.push_back(x);

    for (int i = 1; i < u.size(); i++)
    {
        ans = max(ans, u[i] - u[i - 1]);
    }
    cout << max(ans, 2 * (x - v[n - 1])) << '\n';
}

int main()
{
    ll t;
    cin >> t;
    while (t--)
    {
        line_trip();
    }
}