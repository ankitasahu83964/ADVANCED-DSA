#include <iostream>
#include <stack>
#include <string>
using namespace std;

bool isValid(string s) {
    stack<char> st;

    for(int i = 0; i < s.length(); i++) {

        if(s[i] == '(' || s[i] == '{' || s[i] == '[') {
            st.push(s[i]);
        }
        else {
            if(st.empty()) {
                return false;
            }

            char top = st.top();
            st.pop();

            if(s[i] == ')' && top != '(') {
                return false;
            }

            if(s[i] == '}' && top != '{') {
                return false;
            }

            if(s[i] == ']' && top != '[') {
                return false;
            }
        }
    }

    return st.empty();
}

int main() {
    string s;

    cout << "Enter brackets: ";
    cin >> s;

    if(isValid(s)) {
        cout << "Valid Parentheses";
    }
    else {
        cout << "Invalid Parentheses";
    }

    return 0;
}
