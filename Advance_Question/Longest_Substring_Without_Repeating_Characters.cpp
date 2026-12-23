#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    string s;
    getline(cin, s);

    vector<int> last(256, -1);

    
    int left = 0;
    int maxLength = 0;

    for (int right = 0; right < s.length(); right++) {

        char c = s[right];

        if (last[(unsigned char)c] >= left) {
            left = last[(unsigned char)c] + 1;
        }

        last[(unsigned char)c] = right;

        maxLength = max(maxLength, right - left + 1);
    }

    cout << maxLength << endl;

    return 0;
}