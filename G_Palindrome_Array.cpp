/* Coded by NRS */
#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int MOD = 1e9 + 7;

signed main()
{
    int n;
    cin >> n;
    int arr[n];
    for (int &i : arr)
    {
        cin >> i;
    }

    bool isPalin = true;
    for (int i = 0; i < n / 2; i++)
    {
        if (arr[i] != arr[(n - 1) - i])
        {
            isPalin = false;
            break;
        }
    }

    cout << (isPalin ? "YES" : "NO") << endl;
}