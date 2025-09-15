/* Coded By NRS */
#include <bits/stdc++.h>
#define int long long
#define tc "Case " << i << ": "
using namespace std;
const int MOD = 1e9 + 7;

signed main()
{
    int n, t;
    cin >> n;
    vector<int> v(n), s;
    for (auto &i : v)
        cin >> i;
    cin >> t;
    while (t--)
    {
        int x;
        cin >> x;
        s.push_back(x);
    }
    
    int cnt = 0;
    for(auto c: s){
        if(binary_search(v.begin(), v.end(), c))
            ++cnt;
    }
    
    cout << cnt << '\n';
}