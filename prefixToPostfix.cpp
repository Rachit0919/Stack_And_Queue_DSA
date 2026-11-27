#include <iostream>
#include <stack> 
using namespace std;

bool isOperand(char c) {
    return (c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z') || (c >= '0' && c <= '9');
}

string prefixToPostfix(string prefix ){
    stack < string > st;
    string ans;
    for (int i = prefix.length() -1 ; i>=0; i--){
        char el = prefix[i];
        if(isOperand(el)){
            st.push(string(1,el));
        }
        else {
            string t1= st.top();
            st.pop();
            string t2 = st.top();
            st.pop();
            string newTop = t1 + t2 + el;
            st.push(newTop);
        }
    }

    return st.top();
}

int main () {
    cout << "Enter the prefix expression"<< endl;
    string prefix;
    cin >> prefix;
    string postfix = prefixToPostfix(prefix);
    cout<< "The postfix expression is: " << postfix << endl;
}