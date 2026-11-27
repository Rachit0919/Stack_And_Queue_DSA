#include<iostream>
#include <bits/stdc++.h>
using namespace std;

class MinStack {
    stack<int> st;
    int minVal;

public:
    void push(int x) {
        if (st.empty()) {
            minVal = x;
            st.push(x);
        } else {
            if (x >= minVal) {
                st.push(x);
            } else {
                st.push(2 * x - minVal);
                minVal = x;
            }
        }
    }

    void pop() {
        if (st.empty()) {
            cout << "Stack underflow" << endl;
            return;
        } else {
            if (st.top() < minVal) {
                minVal = 2 * minVal - st.top();
            }
            st.pop();
        }
    }

    int top() {
        if (st.empty()) {
            cout << "Stack is empty" << endl;
            return -1; // Fallback value for empty stack
        } else {
            if (st.top() < minVal) {
                return minVal;
            } else {
                return st.top();
            }
        }
    }

    int min() {
        if (st.empty()) {
            cout << "Stack is empty" << endl;
            return -1; // Fallback value for empty stack
        }
        return minVal;
    }
};

int main(){

    MinStack ms;
    ms.push(5);
    ms.push(5);
    ms.push(3);
    ms.push(7);
    cout << "Minimum: " << ms.min() << endl; // Should print 3
    cout << "Top: " << ms.top() << endl;       // Should print 7

    ms.pop();
    cout << "Minimum: " << ms.min() << endl; // Should print 3
    cout << "Top: " << ms.top() << endl;       // Should print 3

    ms.pop();
    ms.pop();
    ms.pop();

    return 0;
}