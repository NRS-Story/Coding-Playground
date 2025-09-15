/* NRS */
#include <bits/stdc++.h>
using namespace std;

void next_alphabet();

int main()
{
    next_alphabet();
}

void next_alphabet()
{
    char c;
    cin >> c;

    if (c == 'z')
    {
        cout << 'a';
    }
    else
    {
        char next_alphabet = c + 1;
        cout << next_alphabet;
    }
}