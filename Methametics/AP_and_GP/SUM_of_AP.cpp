
#include <iostream>
using namespace std;

int main() {
    int n, a, d;

    cout << "Enter n, a and d: ";
    cin >> n >> a >> d;

    int sum = (n * (2 * a + (n - 1) * d)) / 2;

    cout << "Sum of AP = " << sum;

    return 0;
}
