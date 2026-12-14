
#include <iostream>
using namespace std;

int main() {
    int n;

    cout << "Enter a number: ";
    cin >> n;

    int original = n;
    int sum = 0;

    while (n > 0) {
        int digit = n % 10;
        sum = sum + digit;
        n = n / 10;
    }

    if (original % sum == 0) {
        cout << "Harshad Number";
    }
    else {
        cout << "Not Harshad Number";
    }

    return 0;
}
