/* NRS */
#include <iostream>
using namespace std;

int main()
{
    char s;
    cin >> s;

    if (s >= '0' && s <= '9')
    {
        cout << "IS DIGIT" << '\n';
    }
    else if (s >= 'A' && s <= 'Z')
    {
        cout << "ALPHA" << '\n'
             << "IS CAPITAL" << '\n';
    }
    else if (s >= 'a' && s <= 'z')
    {
        cout << "ALPHA" << '\n'
             << "IS SMALL" << '\n';
    }
}