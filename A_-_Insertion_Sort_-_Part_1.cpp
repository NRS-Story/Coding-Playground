/* Coded By NRS */
#include <bits/stdc++.h>
#define int long long
#define tc "Case " << i << ": "
using namespace std;
const int MOD = 1e9 + 7;

void solve(int n, int arr[])
{
    int key = arr[n - 1];
    int i = n - 2;

    while (i >= 0 && arr[i] > key)
    {
        arr[i + 1] = arr[i];
        for (int j = 0; j < n; j++)
            cout << arr[j] << " ";
        cout << '\n';
        i--;
    }

    arr[i + 1] = key;
    for (int j = 0; j < n; j++)
        cout << arr[j] << " ";
    cout << '\n';
}

signed main()
{
    int n;
    cin >> n;
    int arr[n];

    for (int i = 0; i < n; i++)
        cin >> arr[i];

    solve(n, arr);
}