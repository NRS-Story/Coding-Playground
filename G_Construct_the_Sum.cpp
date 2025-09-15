/* NRS */
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        ll n, s;
        cin >> n >> s;

        vector<int> result;
        ll sum = 0;

        for (int i = n; i >= 1; i--)
        {
            if (sum + i <= s)
            {
                result.push_back(i);
                sum += i;
            }
            if (sum == s)
                break;
        }

        if (sum == s)
        {
            for (auto n : result)
            {
                cout << n << " ";
            }
            cout << endl;
        }
        else
        {
            cout << -1 << endl;
        }
    }
}