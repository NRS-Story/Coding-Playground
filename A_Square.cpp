/* Nafij Sadi */
#include <bits/stdc++.h>
using namespace std;

int t;
pair<int, int> c[4];

int main()
{
    cin >> t;
    for (int i = 0; i < t; i++)
    {
        for (int j = 0; j < 4; j++)
            cin >> c[j].first >> c[j].second;
        sort(c,c+4);
        cout << abs(c[3].second - c[2].second) * abs(c[3].first - c[1].first) << endl;
        
    }
}