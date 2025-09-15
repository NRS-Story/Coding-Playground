/* Nafij Sadi */
#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    vector<int> prog, math, pe;

    for (int i = 1; i <= t; i++)
    {
        int n;
        cin >> n;
        if (n == 1)
            prog.push_back(i);
        else if (n == 2)
            math.push_back(i);
        else if (n == 3)
            pe.push_back(i);
    }

    int ans = min(prog.size(), min(math.size(), pe.size()));
    cout << ans << endl;
    for (int i = 0; i < ans; i++)
    {
        cout << prog[i] << ' ' << math[i] << ' ' << pe[i] << endl;
    }
}