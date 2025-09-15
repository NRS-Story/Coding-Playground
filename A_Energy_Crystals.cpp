#include <iostream>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int x;
        cin >> x;
        if (x == 1) {
            cout << 3 << endl;
        } else {
            cout << (2 * x + 1) / 3 + 1 << endl;
        }
    }
}