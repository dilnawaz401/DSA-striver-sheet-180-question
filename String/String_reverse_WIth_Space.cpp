
#include <iostream>
#include <string>
using namespace std;

class Solution {
  public:
    string reverses(string &s) {

        int left = 0;
        int right = s.length() - 1;

        while (left < right) {

            if (s[left] == ' ') {
                left++;
            }
            else if (s[right] == ' ') {
                right--;
            }
            else {
                swap(s[left], s[right]);

                left++;
                right--;
            }
        }

        return s;
    }
};

int main() {

    Solution obj;

    string s;

    
    cout << "Enter a string: ";
    getline(cin, s);

    string ans = obj.reverses(s);

    cout << "Reversed String: " << ans;

    return 0;
}
