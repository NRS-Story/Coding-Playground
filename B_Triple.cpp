/* Nafij Sadi */
#include <bits/stdc++.h>
using namespace std;

int main ()
{
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        int arr[n];
        for (int i = 0; i < n; i++) {
            cin >> arr[i];
        }

        int c = 0;
        sort(arr, arr + n);
        for (int i = 0; i <= n - 3; ++i) {
            if (arr[i] == arr[i + 1] && arr[i] == arr[i + 2]) {
                c = 1;
                cout << arr[i] << endl;
                break;
            }
        }

        if (c == 0) cout << -1 << endl;
    }
}
