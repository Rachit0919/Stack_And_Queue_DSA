#include <bits/stdc++.h>
using namespace std;
//brute force
// Brute Force Approach to find largest rectangle area in Histogram
// int largestarea(int arr[], int n) {
//   int maxArea = 0;
//   for (int i = 0; i < n; i++) {
//     int minHeight = INT_MAX;
//     for (int j = i; j < n; j++) {
//       minHeight = min(minHeight, arr[j]);
//       maxArea = max(maxArea, minHeight * (j - i + 1));
//     }
//   }
//   return maxArea;
// }



// optimal solution
#include <bits/stdc++.h>
using namespace std;

int largestRectangleArea(vector<int>& heights) {
    stack<int> st; // Stack to store indices of the bars
    int maxArea = 0; // To track the maximum area
    int n = heights.size();

    for (int j = 0; j <= n; j++) {
        // Current height (0 for the end of the array to flush remaining bars)
        int currHeight = (j == n) ? 0 : heights[j];

        while (!st.empty() && currHeight < heights[st.top()]) {
            // Calculate area for the bar at the top of the stack
            int topIndex = st.top();
            st.pop();

            int height = heights[topIndex]; // Height of the rectangle
            int width = st.empty() ? j : (j - st.top() - 1); // Width calculation

            maxArea = max(maxArea, height * width);
        }

        // Push the current index onto the stack
        st.push(j);
    }

    return maxArea;
}


int main() {
  int arr[] = {2, 1, 5, 6, 2, 3, 1};
  int n = 7;
//   cout << "The largest area in the histogram is " << largestRectangleArea(arr); // Printing the largest rectangle area
  return 0;
}