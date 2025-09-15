/* Coded By NRS */
#include <bits/stdc++.h>
#define ll long long
#define tc "Case " << i << ": "
using namespace std;
const int MOD = 1e9 + 7;

signed main()
{
    int n, cnt = 0;
    cin >> n;
    vector<int> v(n);
    for (auto &i : v)
        cin >> i;

    for (int i = 0; i < n; i++)
    {
        int mini = i;
        for (int j = i; j < n; j++)
        {
            if (v[j] < v[mini])
            {
                mini = j;
            }
        }
        if (i != mini)
        {
            swap(v[i], v[mini]);
            cnt++;
        }
    }

    for (auto p : v)
        cout << p << ' ';
    cout << '\n'
         << cnt;
}