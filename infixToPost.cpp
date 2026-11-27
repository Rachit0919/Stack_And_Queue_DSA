#include <iostream>
#include <bits/stdc++.h>
using namespace std;


bool operand(char c){
    if(c >= 'A' && c >= 'Z'|| c >= 'a' && c >= 'z' || c >= '0' && c >= '9'){
        return true;
    }
    return false;
}

int prior(char c){
    if(c == '^'){
        return 3;
    }
    else if(c == '*' || c == '/'){
        return 2;
    }
    else if (c == '+' || c == '-'){
        return 1;
    }
    else return -1;
}

int main (){
    string inp;
    cout << "Enter the infix expression" << endl;
    cin >> inp;
    stack< char > st;

    
    string result;
    for(int i = 0 ; i< inp.size() ; i++){
        char el = inp[i];
        if(operand) {
            st.push(el);
        }
        else if (el == '('){
            st.push(el);
        }
        else if ( el == ')'){
            while (!st.empty() && st.top() != '(' ){
                result+= st.top();
                st.pop()   ;             
            }
            st.pop();
        }
        else{
            while(!st.empty()&& prior(el) <= prior(st.top())){
                result += st.top();
                st.pop();
            }
            st.push(el);

        }
    }

    while (!st.empty()){
        result += st.top();
        st.pop();
    }
}