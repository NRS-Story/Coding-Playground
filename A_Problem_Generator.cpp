/* NRS */
#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;

    while (t--)
    {
        int n, m;
        string a;
        cin >> n >> m >> a;

        int freq[7] = {0};

        for (char c : a)
        {
            freq[c - 'A']++;
        }

        int missing = 0;
        for (int i = 0; i < 7; ++i)
        {
            if (freq[i] < m)
            {
                missing += (m - freq[i]);
            }
        }

        cout << missing << endl;
    }

}
