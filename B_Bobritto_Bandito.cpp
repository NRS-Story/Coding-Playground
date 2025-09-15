/* NRS */
#include <bits/stdc++.h>
using namespace std;

void solve()
{

    int n, m, l, r;
    cin >> n >> m >> l >> r;

    int ll, rr;
    ll = 0;
    rr = m;
    if (rr > r)
    {
        int s = rr - r;
        rr -= s;
        ll -= s;
    }
    cout << ll << ' ' << rr << endl;
}

int main()
{
    int t = 1;
    cin >> t;
    while (t--)
        solve();
}