/* Coded by NRS */
#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int MOD = 1e9 + 7;

signed main()
{
    ll n;
    cin >> n;
    vector<int> a(n);
    for (int &x : a)
        cin >> x;

    vector<int> seq = {4, 8, 15, 16, 23, 42};

    map<int, int> idx;
    for (int i = 0; i < 6; ++i)
    {
        idx[seq[i]] = i;
    }

    vector<int> count(6, 0);
    for (int x : a)
    {
        int i = idx[x];
        if (i == 0)
        {
            count[0]++;
        }
        else if (count[i - 1] > count[i])
        {
            count[i]++;
        }
    }

    cout << n - (count[5] * 6) << endl;
}