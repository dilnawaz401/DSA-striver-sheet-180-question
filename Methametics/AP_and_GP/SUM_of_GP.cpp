
#include <iostream>
using namespace std;

int main() {
    int n, a, r;

    cout << "Enter n, a and r: ";
    cin >> n >> a >> r;

    int sum = 0;
    int term = a;

    for (int i = 1; i <= n; i++) {
        sum = sum + term;
        term = term * r;
    }

    cout << "Sum of GP = " << sum;

    return 0;
}
