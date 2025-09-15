/* Coded By NRS */
#include <bits/stdc++.h>
#define ll long long
#define tc "Case " << i << ": "
using namespace std;
const int MOD = 1e9 + 7;

main()
{
    ll t;
    cin >> t;

    while (t--)
    {
        ll n;
        cin >> n;
        vector<pair<ll, ll>> minn;
        ll mi = LLONG_MAX;
        for (int i = 0; i < n; i++)
        {
            ll m;
            cin >> m;
            vector<ll> a(m);
            for (auto &x : a)
                cin >> x;

            sort(a.begin(), a.end());
            // mi = min(mi, a[0]);
            minn.push_back({a[0], a[1]});
        }
        ll sum = 0;
        ll fst, snd;
        fst = snd = LLONG_MAX;

        for (int p = 0; p < minn.size(); p++)
        {
            sum += minn[p].second;
            fst = min(fst, minn[p].first);
            snd = min(snd, minn[p].second);
        }
        cout << fst + sum - snd << '\n';
    }
}