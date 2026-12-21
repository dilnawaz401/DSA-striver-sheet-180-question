#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;

    vector<vector<int>> arr(n, vector<int>(m));

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> arr[i][j];
        }
    }

    int maxOnes = -1;
    int rowIndex = 0;

    for (int i = 0; i < n; i++) {
        int count = 0;

        for (int j = 0; j < m; j++) {
            if (arr[i][j] == 1) {
                count++;
            }
        }

        if (count > maxOnes) {
            maxOnes = count;
            rowIndex = i;
        }
    }

    cout << rowIndex << endl;

    return 0;
}