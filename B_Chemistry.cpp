#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ld long double
const int MOD = 1e9 + 7;

ll t, n, k;

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    cin >> t;
    while (t--)
    {
        cin >> n >> k;

        vector<char> str(n);
        for (auto &i : str)
            cin >> i;

        unordered_map<char, ll> fq;
        for (auto c : str)
            fq[c]++;

        ll odd = 0;
        for (auto i : fq)
            if (i.second % 2 == 1)
                odd++;

        cout << (k >= odd - 1 ? "YES" : "NO") << "\n";
    }
}