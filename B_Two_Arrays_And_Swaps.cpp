/* Nafij Sadi */
#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n, k;
        cin >> n >> k;
        int ar[n], arr[n];
        for (int i = 0; i < n; i++)
            cin >> ar[i];
        for (int i = 0; i < n; i++)
            cin >> arr[i];

        sort(ar, ar + n);
        sort(arr, arr + n, greater<>());
        for (int i = 0; i < k; i++)
        {
            if (arr[i] > ar[i])
            {
                swap(ar[i], arr[i]);
            }
            else
                break;
        }

        int sum(0);
        for (auto i : ar)
        {
            sum += i;
        }
        cout << sum << endl;
    }
}