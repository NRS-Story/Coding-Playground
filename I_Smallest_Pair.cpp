/* Coded by NRS */
#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int MOD = 1e9 + 7;

signed main()
{
    int T;
    cin >> T;
    while (T--)
    {
        int N;
        cin >> N;
        vector<ll> A(N);
        for (int i = 0; i < N; ++i)
            cin >> A[i];

        ll result = LLONG_MAX;
        ll min_left = A[0] - 0;

        for (int j = 1; j < N; ++j)
        {
            ll current = A[j] + j + min_left;
            result = min(result, current);
            min_left = min(min_left, A[j] - j);
        }

        cout << result << endl;
    }
}