/* Nafij Sadi */
#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int a, b, c = 0;
        cin >> a >> b;
        vector<int> ar(a);
        for (int i = 0; i < a; i++)
        {
            cin >> ar[i];
            if (ar[i] == b)
                c++;
        }

        cout << (c > 0 ? "YES" : "NO") << endl;
    }
}