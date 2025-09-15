/* NRS */
#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n, m, k, t;
    cin >> t;
    while (t--)
    {
        cin >> n >> m >> k;
        int arr[n], brr[m];
        for (int &i : arr)
        {
            cin >> i;
        }
        for (int &i : brr)
        {
            cin >> i;
        }

        int c = 0;
        for (int i : arr)
        {
            for (int j : brr)
            {
                if (i + j <= k)
                {
                    c++;
                }
            }
        }
        cout << c << '\n';
    }
}