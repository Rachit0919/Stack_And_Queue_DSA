#include <iostream>
#include <stack> 
using namespace std;

bool isOperand(char c) {
    return (c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z') || (c >= '0' && c <= '9');
}

string postfixToPrefix(string &postfix){
    stack< string > st;
    string ans;
    for (int i = 0; i< postfix.length() ; i++){
        char el = postfix[i];
        if(isOperand(el)){
            st.push(string(1,el));

        }
        else{
            string t1 = st.top();
            st.pop();
            string t2 = st.top();
            st.pop();
            string newTop = el + t2 + t1;
            st.push(newTop);
        }
    }
    return st.top();
}

int main () {
    cout << "Enter the postfix expression" << endl;
    string postfix;
    cin >> postfix;
    string prefix = postfixToPrefix(postfix);
    cout << "The prefix expression is : " << prefix << endl;
}