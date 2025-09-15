#include <iostream>
using namespace std;

int main() {
    int l, r, a;
    cin >> l >> r >> a;

    int diff = abs(l - r);

    if (a <= diff) {
        // We can't fully balance, just add all ambidextrous to the smaller side
        cout << 2 * (min(l, r) + a) << endl;
    } else {
        // Balance both sides first, then distribute remaining ambidextrous in pairs
        int remaining = a - diff;
        cout << 2 * (max(l, r) + remaining / 2) << endl;
    }

    return 0;
}
