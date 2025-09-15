/* NRS */
#include <bits/stdc++.h>
using namespace std;

void histogram(char s, int t)
{
    int x;
    for (int i = 0; i < t; i++)
    {
        cin >> x;

        for (int j = 0; i < x; i++)
        {
            cout << s;
        }
        cout << '\n';
    }
}

int main()
{
    char s;
    int t;
    cin >> s >> t;
    histogram(s, t);
}