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
        ll arr[n];
        vector<ll> v, p;
        for (ll i = 0; i < n; i++)
        {
            cin >> arr[i];
            v.push_back(arr[i]);
        }
        sort(v.begin(), v.end());
        ll max = *max_element(arr, arr + n);
        for (ll i = 0; i < n; ++i)
        {
            if (arr[i] == max)
            {
                p.push_back(max - v[n - 2]);
            }
            else
            {
                p.push_back(arr[i] - max);
            }
        }
        for (auto print : p)
        {
            cout << print << " ";
        }
        cout << endl;
    }
}