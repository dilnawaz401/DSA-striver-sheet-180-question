#include <iostream>
using namespace std;

void reverseString(string &s, int i) {
    if (i >= s.length() / 2)
        return;

    swap(s[i], s[s.length() - i - 1]);

    reverseString(s, i + 1);
}

int main() {
    string s;
    cin >> s;

    reverseString(s, 0);

    cout << s;

    return 0;
}