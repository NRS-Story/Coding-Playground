/* Nafij Sadi */
#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n; 
    cin >> n;
    string s;
    cin >> s;

    set<char> seen;
    for (int i = 0; i < n; i++) {
        if (i > 0 && s[i] != s[i - 1]) {
            if (seen.count(s[i])) {
                cout << "NO\n";
                return;
            }
        }
        seen.insert(s[i]);
    }

    cout << "YES\n";
}

int main ()
{
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
}