#include <iostream>
#include <stack>
using namespace std;

// Check if a character is an operand
bool isOperand(char c) {
    return (c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z') || (c >= '0' && c <= '9');
}

// Get the precedence of an operator
int precedence(char op) {
    if (op == '^') return 3;
    if (op == '*' || op == '/') return 2;
    if (op == '+' || op == '-') return 1;
    return -1;
}
string prefixToInfix(string &prefix){
    stack< string > st;
    for(int i = prefix.length() -1; i>= 0; i--){
        char c = prefix[i];
        if(isOperand(c)){
            st.push(string(1,c));
        }
        else{
            if(st.size() < 2){
                cout<< "Runtime error" << endl;
                break;
            }
            else{
                string t1 = st.top();
                st.pop();
                string t2 = st.top();
                st.pop();
                string newTop = '(' + t1 + c + t2 + ')';
                st.push(newTop);
            }
        }

    }
    return st.top();
}
int main() {
    string prefix;
    cout << "Enter the infix expression: ";
    getline(cin, prefix);
    string infix = prefixToInfix(prefix);
    cout << "The prefix expression is: " << infix << endl;
    return 0;
}

