/* NRS */
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

void solve()
{
    int a, b, c;
    cin >> a >> b >> c;

    vector<int> org = {a, b, c};
    vector<int> srt = org;
    sort(srt.begin(), srt.end());
    for (auto i : srt)
    {
        cout << i << '\n';
    }

    cout << '\n';

    for (auto i : org)
    {
        cout << i << '\n';
    }
}

int main()
{
    solve();
}