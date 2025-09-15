/* Coded By NRS */
#include <bits/stdc++.h>
#define int long long
#define tc "Case " << i << ": "
using namespace std;
const int MOD = 1e9 + 7;

signed main()
{
    int t;
    cin >> t;
    for (int i = 1; i <= t; i++)
    {
        cout << tc;
        int n, sum = 0;
        cin >> n;
        set<int> v;
        for (int j = 0; j < n; j++)
        {
            int x;
            cin >> x;
            v.insert(x);
        }
        for(auto s:v){
            sum += s;
        }
        cout << sum << '\n';
    }
}