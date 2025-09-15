#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    int count = 0, h[t], a[t];
    for (int i = 0; i < t; i++)
    {
        cin >> h[i] >> a[i];
        for (int j = 0; j < i; j++)
        {
            if (h[i] == a[j])
            {
                count++;
            }
            if (a[i] == h[j])
            {
                count++;
            }
        }
    }
    cout << count << endl;
}