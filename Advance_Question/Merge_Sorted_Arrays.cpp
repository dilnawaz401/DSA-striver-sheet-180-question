
#include <iostream>
#include <vector>
#include <climits>
using namespace std;

vector<int> mergeThree(vector<int>& a, vector<int>& b, vector<int>& c) {

    vector<int> ans;
    int i = 0, j = 0, k = 0;

    while (i < a.size() || j < b.size() || k < c.size()) {

        int x = (i < a.size()) ? a[i] : INT_MAX;
        int y = (j < b.size()) ? b[j] : INT_MAX;
        int z = (k < c.size()) ? c[k] : INT_MAX;

        if (x <= y && x <= z) {
            ans.push_back(x);
            i++;
        }
        else if (y <= x && y <= z) {
            ans.push_back(y);
            j++;
        }
        else {
            ans.push_back(z);
            k++;
        }
    }

    return ans;
}

int main() {

    int n, m, p;

    cout << "Enter size of array A, B and C: ";
    cin >> n >> m >> p;

    vector<int> a(n), b(m), c(p);

    cout << "Enter elements of A: ";
    for (int i = 0; i < n; i++)
        cin >> a[i];

    cout << "Enter elements of B: ";
    for (int i = 0; i < m; i++)
        cin >> b[i];

    cout << "Enter elements of C: ";
    for (int i = 0; i < p; i++)
        cin >> c[i];

    vector<int> result = mergeThree(a, b, c);

    cout << "Merged Sorted Array: ";

    for (int i = 0; i < result.size(); i++)
        cout << result[i] << " ";

    return 0;
}
