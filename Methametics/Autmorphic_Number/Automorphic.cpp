
#include <iostream>
using namespace std;

int main() {
    int n;

    cout << "Enter a number: ";
    cin >> n;

    int square = n * n;
    int temp = n;
    int flag = 1;

    while (temp > 0) {
        if (temp % 10 != square % 10) {
            flag = 0;
            break;
        }

        temp = temp / 10;
        square = square / 10;
    }

    if (flag == 1) {
        cout << "Automorphic Number";
    }
    
    else {
        cout << "Not Automorphic Number";
    }

    return 0;
}
