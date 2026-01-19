// check if a string of brackets is valid or not

#include <iostream>
#include <stack>
#include <string>
using namespace std;

bool bracket(const string& s) {
    stack<char> st;

    for (char c : s) {
        if (c == '(' || c == '{' || c == '[') {
            st.push(c);
        } else {
            if (st.empty()) return false;

            char top = st.top();
            st.pop();

            if ((c == ')' && top != '(') ||
                (c == '}' && top != '{') ||
                (c == ']' && top != '[')) {
                return false;
            }
        }
    }
    return st.empty();
}

int main() {
    string s = "({[]})";        
    if (bracket(s))
        cout << "true";
    else
        cout << "false";     
    return 0;
}
