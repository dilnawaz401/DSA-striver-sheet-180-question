//	Stars Versus Hashes


#include <iostream>
#include <string>
using namespace std;

int main() {
    string s;
    getline(cin, s);

    int stars = 0, hashes = 0;

    for (char c : s) {
        if (c == '*')
            stars++;
        else if (c == '#')
            hashes++;
    }

    cout << stars - hashes << endl;

    return 0;
}