#include<iostream>
#include <bits/stdc++.h>
using namespace std;

// brute method

// class MinStack{
//     stack< pair < int,int >> st;

//     public:

//     void push (int x){
//         int minVal;
//         if(st.empty()){
//             minVal = x;
//         }
//         else{
//            minVal = min(st.top().second, x);
//         }
//         st.push({x,minVal});
//     }

//     void pop(){
//         if(!st.empty()){

//             st.pop();
//         }else{
//             cout<< "Stack is empty" << endl;
//         }
//     }
//     int top(){
//         if(!st.empty()){
//             return st.top().first;
//         }
//         else{
//             cout<< "Stack is empty" << endl;
//         }
//     }

//     int getMin(){
//         if(!st.empty()){
//             return st.top().second;
//         }
//         else{
//             cout<< "Stack is empty" << endl;
//         }
        
//     }
// };

// optimal

class MinStack{
    stack < int> st;
    int minVal;


    public:

    void push (int x){
        if(st.empty()){
            minVal = x;
            st.push(x);
        }else{
            if(x>=minVal){
                st.push(x);
            }
            else{

                st.push(2*x - minVal);
                minVal =x;
            }
        }
    }

    int top(){
        if(st.empty()){
            cout << "Stack underflow" << endl;
            return -1; // or throw an exception
        }
        else{
            if(st.top() < minVal){
                return minVal;
            }
            else{
                return st.top();
            }
        }
    }
    void pop(){
        if(st.empty()){
            cout << "Stack underflow"<< endl;
            return;
        }
        else{
            if(st.top() < minVal){
                minVal = (( 2 * minVal) - st.top());
                st.pop();
            }else {
                st.pop();
            }
        }
    }
    int min(){
        if(st.empty()){
            cout << "Stack is empty" << endl;
            return -1; // or throw an exception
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
