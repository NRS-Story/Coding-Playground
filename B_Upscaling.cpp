/* NRS*/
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
        int size = 2 * n;

        for (int i = 0; i < n; ++i)
        {
            for (int r = 0; r < 2; ++r)
            {
                for (int j = 0; j < n; ++j)
                {
                    if ((i + j) % 2 == 0)
                        cout << "##";
                    else
                        cout << "..";
                }
                cout << '\n';
            }
        }
    }
}
