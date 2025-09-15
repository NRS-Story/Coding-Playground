#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;
    int ele[n];
    for (int i = 0; i < n; i++)
    {
        cin >> ele[i];
    }
    int plc = 0, crm = 0;
    for (int i = 0; i < n; i++)
    {
        if (ele[i] > 0)
            plc += ele[i];
        else if (plc > 0)
            plc--;
        else
            crm++;
    }

    cout << crm;
}