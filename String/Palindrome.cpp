
#include <iostream>
#include <string>
using namespace std;

int main() {
    
    string s;
    
    cout << "Enter a string: ";
    cin >> s;
    
    int start = 0;
    int end = s.size() - 1;
    
    bool isPalindrome = true;
    
    while(start < end) {
        
        if(s[start] != s[end]) {
            isPalindrome = false;
            break;
        }
        
        start++;
        end--;
    }
    
    cout << boolalpha << isPalindrome;
    
    return 0;
}
 