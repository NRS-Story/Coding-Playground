#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main()
{
    int t;
    cin >> t;

    while (t--)
    {
        int n;
        cin >> n;

        vector<long long> candies(n), oranges(n);
        for (int i = 0; i < n; i++)
        {
            cin >> candies[i];
        }
        for (int i = 0; i < n; i++)
        {
            cin >> oranges[i];
        }

        long long min_candies = *min_element(candies.begin(), candies.end());
        long long min_oranges = *min_element(oranges.begin(), oranges.end());

        long long moves = 0;

        for (int i = 0; i < n; i++)
        {
            long long candy_moves = candies[i] - min_candies;
            long long orange_moves = oranges[i] - min_oranges;
            moves += max(candy_moves, orange_moves);
        }

        cout << moves << endl;
    }
}
