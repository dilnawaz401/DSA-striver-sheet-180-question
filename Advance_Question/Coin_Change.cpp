
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int minCoins(vector<int>& coins, int sum) {

    vector<int> dp(sum + 1, 1000000);

    dp[0] = 0;

    for (int i = 1; i <= sum; i++) {

        for (int j = 0; j < coins.size(); j++) {

            if (coins[j] <= i) {
                dp[i] = min(dp[i], 1 + dp[i - coins[j]]);
            }
        }
    }

    if (dp[sum] == 1000000)
        return -1;

    return dp[sum];
}

int main() {

    int n, sum;

    cout << "Enter number of coins: ";
    cin >> n;

    vector<int> coins(n);

    cout << "Enter coin denominations: ";
    for (int i = 0; i < n; i++) {
        cin >> coins[i];
    }

    cout << "Enter target sum: ";
    cin >> sum;

    int result = minCoins(coins, sum);

    cout << "Minimum coins required: " << result << endl;

    return 0;
}
