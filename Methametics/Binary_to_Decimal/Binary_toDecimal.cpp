
#include <iostream>
#include <string>
using namespace std;

int main() {
    string b;

    cout << "Enter binary number: ";
    cin >> b;

    int ans = 0;

    for (int i = 0; i < b.length(); i++) {
        ans = ans * 2 + (b[i] - '0');
    }

    cout << "Decimal = " << ans;

    return 0;
}
