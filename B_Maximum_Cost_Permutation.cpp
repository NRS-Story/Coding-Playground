#include "bits/stdc++.h"
using namespace std;

#define ll long long
#define ld long double
const int MOD = 1e9 + 7;

ll t, n;

ll cost(vector<ll>&a){
    set<ll> miss;
	vector<ll> fill = a;
	vector<ll> pos;
	vector<bool> pre(n + 1, false);
	for (ll i = 0; i < n; ++i) {
		if (a[i] == 0) pos.push_back(i);
		else pre[a[i]] = true;
	}
	for (ll i = 1; i <= n; ++i) {
		if (!pre[i]) miss.insert(i);
	}

    auto it = miss.rbegin();
	for (ll i : pos) {
		fill[i] = *it;
		++it;
	}

    ll l = 0, r = n - 1;
	while (l < n && fill[l] == l + 1) ++l;
	while (r >= 0 && fill[r] == r + 1) --r;
	if (l > r) return 0;
	return r - l + 1;
}

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    cin >> t;
    while (t--)
    {
        cin >> n;
        vector<ll> a(n);
        for (auto &i : a)
            cin >> i;

        cout << cost(a) << '\n';
    }
}