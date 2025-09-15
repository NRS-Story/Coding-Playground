/* NRS */
#include <iostream>
using namespace std;

int main()
{
    int t, w, h, n;
    cin >> t;
    while (t--)
    {
        int ans(1);
        cin >> w >> h >> n;

        if (n == 1)
        {
            cout << "YES" << '\n';
            continue;
        }
        while (w % 2 == 0)
        {
            ans *= 2;
            w = w / 2;
        }
        while (h % 2 == 0)
        {
            ans *= 2;
            h = h / 2;
        }

        if (n <= ans)
        {
            cout << "YES" << '\n';
        }
        else
        {
            cout << "NO" << '\n';
        }
    }
}