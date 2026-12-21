#include <iostream>
#include <vector>
using namespace std;

void subsets(string s, int index, string current) {
    if (index == s.length()) {
        cout << "\"" << current << "\"" << endl;
        return;
    }

    subsets(s, index + 1, current);

    subsets(s, index + 1, current + s[index]);
}

int main() {
    string s;
    cin >> s;

    subsets(s, 0, "");

    return 0;
}