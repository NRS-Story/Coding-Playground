/* NRS */
#include <bits/stdc++.h>
#define ll long long
using namespace std;

void solve()
{
    ll n, k, a;
    cin >> n >> k >> a;

    if ((n * k) % a != 0)
    {
        cout << "double";
    }
    else
    {
        ll result = (n * k) / a;
        if (result >= INT_MIN && result <= INT_MAX)
        {
            cout << "int";
        }
        else
            cout << "long long";
    }
}

int main()
{
    solve();
}