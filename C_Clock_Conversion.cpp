/* NRS */
#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        string s;
        cin >> s;
        int h = stoi(s.substr(0, 2));
        string m = s.substr(3, 2);
        string p;
        int hh;

        if (h == 0)
        {
            hh = 12;
            p = "AM";
        }
        else if (h == 12)
        {
            hh = 12;
            p = "PM";
        }
        else if (h < 12)
        {
            hh = h;
            p = "AM";
        }
        else if (h > 12)
        {
            hh = h - 12;
            p = "PM";
        }

        cout << (hh < 10 ? "0" : "") << hh << ":" << m << " " << p << '\n';
    }
}