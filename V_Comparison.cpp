/* NRS */
#include <iostream>
using namespace std;

void solve();

int main()
{
    solve();
}

void solve()
{
    int a, b;
    char c;
    cin >> a >> c >> b;

    bool isRight;
    switch (c)
    {
    case '>':
        isRight = a > b;
        break;
    case '<':
        isRight = a < b;
        break;
    case '=':
        isRight = a == b;
        break;
    default:
        isRight = false;
    }

    if(isRight){
        cout<<"Right"<<endl;
    }else{
        cout<<"Wrong"<<endl;
    }
}