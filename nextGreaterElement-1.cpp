#include<iostream>
#include <bits/stdc++.h>
using namespace std;
// brute force TC-O(N^2)
// vector<int> nextGreaterElement(vector<int>& nums1){
//     int n = nums1.size();
//     vector<int > ans(n,-1);
//     for(int i = 0; i < nums1.size(); i++){
//         for(int j = i+1; j < nums1.size() ; j++){
//             if(nums1[j] > nums1[i] ){
//                 ans[i] = nums1[j];
//                 break;
//             }
            
//         }
        
//     }
// }


vector <int> nextGreaterElement(vector<int> &nums){
    vector<int> ans(nums.size(), -1);
    stack <int > st;
    for(int i = nums.size() -1; i>=0; i--){
        int el = nums[i];
        while(!st.empty() && st.top() <= el){
            st.pop();
        }
        if( st.empty()){
            st.push(el);
        }
        st.push(el);
    }
    return ans;
}

int main() {
    vector<int> nums = {4, 5, 2, 10, 8};
    vector<int> result = nextGreaterElement(nums);

    cout << "Next Greater Elements: ";
    for (int n : result) {
        cout << n << " ";
    }
    cout << endl;

    return 0;
}

