#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    int arr[n];

    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int maxValue = arr[0];
    int count = 1;

    for (int i = 1; i < n; i++) {
        if (arr[i] > maxValue) {
            count++;
            maxValue = arr[i];
        }
    }

    cout << count << endl;

    return 0;
}