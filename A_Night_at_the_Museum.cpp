/* Nafij Sadi */
#include <iostream>
#include <math.h>
using namespace std;

int main()
{
    string s;
    cin >> s;
    char c = 'a';
    int t = 0;
    for (auto i : s)
    {
        int dif = abs(i - c);
        int diff = 26 - dif;
        t += min(dif, diff);
        c = i;
    }
    cout << t << endl;
}