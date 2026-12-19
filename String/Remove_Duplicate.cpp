#include <iostream>
#include <unordered_set>
using namespace std;

string removeDuplicates(string s) {
    unordered_set<char> st;
    string ans = "";

    for (char ch : s) {
        if (st.find(ch) == st.end()) {
            ans += ch;
            st.insert(ch);
        }
    }

    return ans;
}

int main() {
    cout << "enter the value of string: ";
    string s;
    cin >> s;

    cout << removeDuplicates(s);

    return 0;
}