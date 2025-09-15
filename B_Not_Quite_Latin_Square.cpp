/* NRS */
#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n=3;
        while(n--){

            string s;
            cin >> s;
            sort(s.begin(), s.end());
            
            if (s.find('A') == string::npos)
                cout << "A" << endl;
            else if (s.find('B') == string::npos)
                cout << "B" << endl;
            else if (s.find('C') == string::npos)
                cout << "C" << endl;
        }
    }
}