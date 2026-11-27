#include <iostream>
#include <stack> 
using namespace std;


bool isOperand(char c) {
    return (c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z') || (c >= '0' && c <= '9');
}

string postfixToInfix(string &postfix){
    stack< string> st;
    for (int i = 0; i<postfix.length() ; i ++){
        char c = postfix[i];
        if(isOperand(c)){
            st.push(string(1,c));

        }
        else{
            string t1 = st.top();
            st.pop();
            string t2 = st.top();
            st.pop();
            string newTop = '(' + t2 + c + t1 + ')';
            st.push(newTop);
        }
    }
    return st.top();
}

int main() {
    cout << "Enter the postfix expression" << endl;
    string postfix;
    cin >> postfix ;
    string infix = postfixToInfix(postfix);
    cout << "The infix expression is : " << infix << endl;
}