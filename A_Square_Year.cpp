/* NRS */
#include <bits/stdc++.h>
#define ll long long
using namespace std;

void answer()
{
    string s;
    cin >> s;
    int n = stoi(s);

    for (int i = 0; i < 100; i++)
    {
        for (int j = 0; j < 100; j++)
        {
            if ((i + j) * (i + j) == n)
            {
                cout << i << " " << j << "\n";
                return;
            }
        }
    }
    cout << -1 << endl;
}

int main()
{
    int t;
    cin >> t;
    while (t--)
        answer();
}