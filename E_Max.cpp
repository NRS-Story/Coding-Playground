/* NRS */
#include <bits/stdc++.h>
#define ll long long
using namespace std;

void solve()
{
    int n;
    cin >> n;
    ll arr[n];
    for (int i = 0; i < n; ++i)
    {
        cin >> arr[i];
    }

    cout << *max_element(arr, arr + n);
}

int main()
{
    solve();
}