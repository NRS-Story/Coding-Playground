#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int N;
    if (!(cin >> N)) return 0;

    vector<int> A(N+1, 0); // 1-indexed
    // Try to read as a contiguous 0/1 string first
    string s;
    if (cin >> s) {
        bool looksLikeBits = true;
        for (char c : s) if (c!='0' && c!='1') { looksLikeBits = false; break; }
        if ((int)s.size() == N && looksLikeBits) {
            for (int i = 1; i <= N; ++i) A[i] = s[i-1]-'0';
        } else {
            // s is actually the first integer; parse spaced 0/1
            A[1] = stoi(s);
            for (int i = 2; i <= N; ++i) cin >> A[i];
        }
    } else {
        return 0;
    }

    // Prefix sums S[0..N]
    vector<long long> S(N+1, 0);
    for (int i = 1; i <= N; ++i) S[i] = S[i-1] + A[i];

    const long long INF = (1LL<<62);
    vector<long long> dp(N+1, INF), ndp(N+1, INF);

    for (int i = 1; i <= N; ++i) {
        fill(ndp.begin(), ndp.end(), INF);
        for (int j = 1; j <= N; ++j) {
            int lo = min(i, j);
            int hi = max(i, j);
            long long Bij = S[hi] - S[lo-1];
            if (i == 1 && j == 1) {
                ndp[j] = Bij;
            } else {
                long long up = (i > 1 ? dp[j] : INF);
                long long left = (j > 1 ? ndp[j-1] : INF);
                ndp[j] = min(up, left) + Bij;
            }
        }
        dp.swap(ndp);
    }

    cout << dp[N] << "\n";
    return 0;
}
