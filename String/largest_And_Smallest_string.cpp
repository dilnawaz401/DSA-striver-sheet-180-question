
#include <iostream>
#include <vector>
#include <string>
#include <sstream>
#include <climits>
using namespace std;

class Solution {
public:
    vector<string> smallerAndLarge(string &s) {

        stringstream ss(s);
        string word;

        string smallest = "";
        string largest = "";

        int minLen = INT_MAX;
        int maxLen = 0;

        while (ss >> word) {

            int len = word.length();

            if (len < minLen) {
                minLen = len;
                smallest = word;
            }

            if (len >= maxLen) {
                maxLen = len;
                largest = word;
            }
        }

        return {smallest, largest};
    }
};

int main() {

    Solution obj;

    string s;
    getline(cin, s);

    vector<string> ans = obj.smallerAndLarge(s);

    cout << "[" << ans[0] << ", " << ans[1] << "]";

    return 0;
}


