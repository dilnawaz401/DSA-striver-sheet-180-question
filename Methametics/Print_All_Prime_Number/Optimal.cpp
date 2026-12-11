
#include <iostream>
using namespace std;

// Prime check function
bool isPrime(int n) {
    if (n <= 1) return false;

    for (int i = 2; i * i  < n; i++) {
        if (n % i == 0) {
            return false;
        }
    }

    return true;
}

int main() {
    int count = 0;
    int n;
    cout << "Enter the upper limit: ";
    cin >> n;

    for (int i = 1; i <= n; i++) {

        if (isPrime(i)) {
            cout << i << " ";
            count++;
        }

    }

    cout << "\nTotal prime numbers between 1 and " << n << ": " << count << endl;

    return 0;
}
