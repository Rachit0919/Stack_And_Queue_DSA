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

int maxRectangleArea(vector<vector<char>>&mat ){
    int rows = mat.size();
    int cols = mat[0].size();
    vector<int> heights(cols,0);
    int area = largestRectangleArea(heights );
    for (int i = 1; i < rows; i++) {
    for (int j = 0; j < cols; j++) {
        heights[j] = mat[i][j] != 0 ? heights[j] + 1 : 0; // Fix here
    }
    area = max(area, largestRectangleArea(heights));
}
    return area;
}