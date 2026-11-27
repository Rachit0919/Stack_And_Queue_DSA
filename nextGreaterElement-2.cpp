// brute force
// vector<int> nextGreaterElements(vector<int>& nums) {
//     int n = nums.size();
//     vector<int> result(n, -1); // Initialize result with -1
//     for (int i = 0; i < n; i++) {
//         for (int j = 1; j < n; j++) {
//             int index = (i + j) % n; // Circular index
//             if (nums[index] > nums[i]) {
//                 result[i] = nums[index];
//                 break;
//             }
//         }
//     }
//     return result;
// }


// optimal

// vector<int> nextGreaterElements(vector<int>& nums) {
//     int n = nums.size();
//     vector<int> result(n, -1); // Initialize result with -1
//     stack<int> st; // Stack to store indices

//     // Traverse the array twice to handle circular behavior
//     for (int i = 2 * n - 1; i >= 0; i--) {
//         int index = i % n; // Circular index
//         // Remove elements from stack that are smaller or equal to the current element
//         while (!st.empty() && nums[st.top()] <= nums[index]) {
//             st.pop();
//         }
//         // If stack is not empty, the top element is the next greater element
//         if (!st.empty()) {
//             result[index] = nums[st.top()];
//         }
//         // Push the current index onto the stack
//         st.push(index);
//     }
//     return result;
// }


#include <vector>
#include <stack>
using namespace std;

vector<int> findNGE(vector<int> nums) {
    int n = nums.size();
    vector<int> ans(n, -1); // Initialize ans with -1
    stack<int> st;

    for (int i = 2 * n - 1; i >= 0; i--) {
        while (!st.empty() && st.top() <= nums[i % n]) {
            st.pop();
        }
        if (i < n) {
            ans[i] = st.empty() ? -1 : st.top();
        }
        st.push(nums[i % n]);
    }
    return ans;
}
