#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> groups(n);
    
    for (int i = 0; i < n; i++) {
        cin >> groups[i];
    }

    sort(groups.rbegin(), groups.rend());

    int left = 0, right = n - 1, taxis = 0;

    while (left <= right) {
        if (groups[left] + groups[right] <= 4) {
            right--;
        }
        left++; 
        taxis++;
    }

    cout << taxis << endl;
    return 0;
}
