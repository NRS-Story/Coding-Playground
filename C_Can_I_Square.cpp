/* Nafij Sadi */
#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        long long n, sum = 0;
        cin >> n;
        long long ar[n];
        for (int i=0;i<n;i++)
        {
            cin >> ar[i];
            sum += ar[i];
        }
        long long sq = sqrt(sum);
        if (sq * sq == sum)
            cout << "YES" << endl;
        else
            cout << "NO" << endl;
    }
}