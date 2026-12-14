
#include <iostream>
using namespace std;

int main() {
    int a, b;
    
    cout << "Enter two numbers: ";
    cin >> a >> b;

    // GCD
    int x = a, y = b;

    while (y != 0) {
        int rem = x % y;
        x = y;
        y = rem;
    }

    int gcd = x;

    // LCM
    int lcm = (a / gcd) * b;

    cout << "GCD = " << gcd << endl;
    cout << "LCM = " << lcm << endl;

    return 0;
}


// 2 nd method 



class Solution {
  public:
    int lcm(int a, int b) {
        
        int x = a, y = b;

        while (y != 0) {
            int rem = x % y;
            x = y;
            y = rem;
        }

        int gcd = x;

        return (a / gcd) * b;
    }
};
