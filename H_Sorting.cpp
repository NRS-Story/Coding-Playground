/* NRS */
#include <bits/stdc++.h>
#define ll long long
using namespace std;

int main()
{
    ll n;
    cin >> n;
    ll a[n];
    for (auto &k : a)
    {
        cin >> k;
    }
    sort(a, a + n);
    for (auto p : a)
    {
        cout << p << ' ';
    }
}