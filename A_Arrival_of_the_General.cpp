#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    int arr[t], max = 0, min = 101, ma, mi;
    for (int i = 0; i < t; i++)
    {
        cin >> arr[i];
        if (max < arr[i])
        {
            max = arr[i];
            ma = i;
        }
        if (min > arr[i])
        {
            min = arr[i];
            mi = i;
        }
    }
    if (ma > mi)
    {
        mi++;
    }
    cout << ma + (t - 1) - mi << endl;
}
