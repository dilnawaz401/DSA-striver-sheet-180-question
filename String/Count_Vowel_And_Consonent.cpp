
#include <iostream>
#include <string>
using namespace std;

int checkString(string& s) {
    int vowel = 0, consonant = 0;

    for(int i = 0; i < s.size(); i++) {
        if(s[i] == 'a' || s[i] == 'e' || s[i] == 'i' ||
           s[i] == 'o' || s[i] == 'u') {
            vowel++;
        }
        else {
            consonant++;
        }
    }
    

    if(vowel > consonant)
        return 1;
    else if(vowel < consonant)
        return -1;
    else
        return 0;
}

int main() {
    string s;

    cout << "Enter a string: ";
    cin >> s;

    cout << "Output: " << checkString(s);

    return 0;
}
