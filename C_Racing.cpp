#include <bits/stdc++.h>
using namespace std;

struct Interval {
    int low, high;
    Interval(int l = 0, int h = 0): low(l), high(h) {}
    bool empty() const { return low > high; }
    void intersect(const Interval &other) {
        low = max(low, other.low);
        high = min(high, other.high);
    }
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t; cin >> t;
    while (t--) {
        int n; cin >> n;
        vector<int> d(n);
        for (int i = 0; i < n; i++) cin >> d[i];

        vector<int> l(n), r(n);
        for (int i = 0; i < n; i++) cin >> l[i] >> r[i];

        vector<Interval> dp(n+1);
        dp[0] = Interval(0, 0);  // h0 = 0

        // Forward: compute feasible interval for h_i
        for (int i = 1; i <= n; i++) {
            Interval cand(dp[i-1].low, dp[i-1].high + 1); 
            // because h_i - h_{i-1} ∈ {0,1}
            Interval curr(l[i-1], r[i-1]);
            cand.intersect(curr);
            if (cand.empty()) {
                dp[i] = Interval(1, 0); // invalid
            } else {
                dp[i] = cand;
            }
        }

        if (dp[n].empty()) {
            cout << -1 << "\n";
            continue;
        }

        // Backward: reconstruct h and d
        vector<int> h(n+1);
        h[n] = dp[n].low; // pick any feasible height at n (lowest feasible)
        for (int i = n-1; i >= 0; i--) {
            // h[i] must be in dp[i], and h[i+1] - h[i] ∈ {0,1}
            // Also h[i] ≤ h[i+1] ≤ h[i] + 1
            int low = max(dp[i].low, h[i+1] - 1);
            int high = min(dp[i].high, h[i+1]);
            if (low > high) {
                // no valid h[i]
                h[i] = dp[i].low; // fallback, will fail later
            } else {
                h[i] = high; // pick the highest possible to keep minimal increments
            }
        }

        // Check fixed d and assign unknowns
        bool possible = true;
        for (int i = 0; i < n; i++) {
            int diff = h[i+1] - h[i];
            if (diff < 0 || diff > 1) {
                possible = false;
                break;
            }
            if (d[i] != -1 && d[i] != diff) {
                possible = false;
                break;
            }
            d[i] = diff;
        }

        if (!possible) {
            cout << -1 << "\n";
        } else {
            for (int x : d) cout << x << " ";
            cout << "\n";
        }
    }
}
