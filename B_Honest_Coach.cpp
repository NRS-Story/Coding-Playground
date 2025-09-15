/* Nafij sadi */
#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        int ar[n];
        for (int i = 0; i < n; i++)
        {
            cin >> ar[i];
        }
        sort(ar, ar + n);
        vector<int> a;
        for (auto i = 1; i < n; i++)
        {
            a.push_back(ar[i] - ar[i - 1]);
        }
        sort(a.begin(), a.end());

        cout << a[0] << endl;
    }
}