#include <iostream>
#include <vector>
using namespace std;

void combinationSum(vector<int>& arr, int target,
                    int index, vector<int>& current) {

    if (index == arr.size()) {
        if (target == 0) {
            for (int x : current)
                cout << x << " ";
            cout << endl;
        }
        return;
    }

    if (arr[index] <= target) {
        current.push_back(arr[index]);

        combinationSum(arr, target - arr[index],
                       index, current);

        current.pop_back();
    }

    combinationSum(arr, target, index + 1, current);
}

int main() {
    int n, target;
    cin >> n;

    vector<int> arr(n);

    for (int i = 0; i < n; i++)
        cin >> arr[i];

    cin >> target;

    vector<int> current;

    combinationSum(arr, target, 0, current);

    return 0;
}