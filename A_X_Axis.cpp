/* NRS */
#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int arr[3];
        for (int &i : arr)
        {
            cin >> i;
        }

        sort(arr, arr + 3);

        cout << arr[2] - arr[0] << endl;
    }
}