#include <bits/stdc++.h>
using namespace std;

int main() 
{
    int t;
    cin >> t;
    int r[t];

    for (int i = 0; i < t; i++) 
    {
        int a[4];
        cin >> a[0] >> a[1] >> a[2] >> a[3];

        int maxF = 0;
        for (int a3 = -200; a3 <= 200; ++a3) 
        {
            int c = 0;
            if (a3 == a[0] + a[1]) c++;
            if (a[2] == a[1] + a3) c++;
            if (a[3] == a3 + a[2]) c++;
            maxF = max(maxF, c);
        }

        r[i] = maxF;
    }

    for (int i = 0; i < t; ++i) 
    {
        cout << r[i] << endl;
    }

}