
#include <iostream>
#include <string>
using namespace std;

int main() {
    string s;
    int freq[26] = {0};

    cout << "Enter a string: ";
    cin >> s;

    // Count frequency of each character
    for(int i = 0; i < s.size(); i++) {
        freq[s[i] - 'a']++;
    }

    // Find first non-repeating character
    char ans = '$';

    for(int i = 0; i < s.size(); i++) {
        if(freq[s[i] - 'a'] == 1) {
            ans = s[i];
            break;
        }
    }

    cout << "Output: " << ans;

    return 0;
}
