/* NRS */
#include <bits/stdc++.h>
#define ll long long
using namespace std;

int main()
{
    ll t, n;
    cin >> t;
    while (t--)
    {
        cin >> n;
        ll a[n];
        for (auto &i : a)
        {
            cin >> i;
        }

        cout << (a[0] == 1 ? "YES" : "NO");
        cout << endl;
    }
}