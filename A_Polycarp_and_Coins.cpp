/* Nafij Sadi */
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

        int a1 = n / 3;
        int a2 = n / 3;

        if (n % 3 == 1)
            a1++;
        else if (n % 3 == 2)
            a2++;

        cout << a1 << " " << a2 << endl;
    }
}