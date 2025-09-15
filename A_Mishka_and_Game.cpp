/* Nafij Sadi */
#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    int a, b;
    int m = 0, c = 0;
    cin >> t;
    while (t--)
    {
        cin >> a >> b;

        if(a>b) m++;
        else if(a<b) c++;
    }

    if (m == c)
        cout << "Friendship is magic!^^";
    else if (m > c)
        cout << "Mishka";
    else
        cout << "Chris";
}