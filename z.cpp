#include <iostream>
#include <vector>
#include <numeric>

// Define the modulus for our calculations
const int MOD = 998244353;

// Function to solve a single test case
void solve() {
    int n;
    std::cin >> n;
    std::vector<int> a(n), b(n);
    for (int i = 0; i < n; ++i) {
        std::cin >> a[i];
    }
    for (int i = 0; i < n; ++i) {
        std::cin >> b[i];
    }

    if (n == 0) {
        std::cout << "0" << std::endl;
        return;
    }

    // dp[i][0]: Number of ways for prefix 0..i to be sorted, ending with (a[i], b[i])
    // dp[i][1]: Number of ways for prefix 0..i to be sorted, ending with (b[i], a[i])
    std::vector<std::vector<long long>> dp(n, std::vector<long long>(2, 0));

    // Base case for the first element (index 0)
    dp[0][0] = 1;
    dp[0][1] = 1;

    // Iterate from the second element to the end
    for (int i = 1; i < n; ++i) {
        // Calculate dp[i][0] (no swap at current index i)
        long long ways_no_swap_curr = 0;
        // From no swap at i-1
        if (a[i - 1] <= a[i] && b[i - 1] <= b[i]) {
            ways_no_swap_curr = (ways_no_swap_curr + dp[i - 1][0]) % MOD;
        }
        // From swap at i-1
        if (b[i - 1] <= a[i] && a[i - 1] <= b[i]) {
            ways_no_swap_curr = (ways_no_swap_curr + dp[i - 1][1]) % MOD;
        }
        dp[i][0] = ways_no_swap_curr;

        // Calculate dp[i][1] (swap at current index i)
        long long ways_swap_curr = 0;
        // From no swap at i-1
        if (a[i - 1] <= b[i] && b[i - 1] <= a[i]) {
            ways_swap_curr = (ways_swap_curr + dp[i - 1][0]) % MOD;
        }
        // From swap at i-1
        if (b[i - 1] <= b[i] && a[i - 1] <= a[i]) {
            ways_swap_curr = (ways_swap_curr + dp[i - 1][1]) % MOD;
        }
        dp[i][1] = ways_swap_curr;
    }

    // The total number of ways is the sum for the last element
    long long total_ways = (dp[n - 1][0] + dp[n - 1][1]) % MOD;
    std::cout << total_ways << std::endl;
}

int main() {
    // Fast I/O
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);

    int t;
    std::cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}