/* NRS */
#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;
    int arr[n];
    for (auto &i : arr)
    {
        cin >> i;
    }

    int min = *min_element(arr, arr + n);

    for (int i = 0; i < n; i++)
    {
        if (arr[i] == min)
        {
            cout << min << " " << i + 1;
            return 0;
        }
    }
}