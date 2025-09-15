/* NRS */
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

        int arr[n], rgold = 0, count = 0;
        for (int i = 0; i < n; i++)
        {
            cin >> arr[i];
        }

        for (int i = 0; i < n; i++)
        {
            if (arr[i] >= k)
            {
                rgold += arr[i];
            }
            else if (arr[i] == 0 && rgold >= 1)
            {
                rgold -= 1;
                count++;
            }
        }
        cout << count << endl;
    }
}