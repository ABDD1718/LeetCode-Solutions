class Solution {
public:
    void nextsmallerelement(vector<int>& heights, vector<int>& next) {
        stack<int> s;
        s.push(-1);
        int n = heights.size();
        for (int i = n - 1; i >= 0; i--) {
            while (s.top() != -1 && heights[s.top()] >= heights[i]) {
                s.pop();
            }
            if (s.top() == -1) {
                next[i] = n;
            } else {
                next[i] = s.top();
            }
            s.push(i);
        }
    }
    void prevsmallerelement(vector<int>& heights, vector<int>& prev) {
        stack<int> s;
        s.push(-1);
        int n = heights.size();
        for (int i = 0; i < n; i++) {
            while (s.top() != -1 && heights[s.top()] >= heights[i]) {
                s.pop();
            }
            if (s.top() == -1) {
                prev[i] = -1;
            } else {
                prev[i] = s.top();
            }
            s.push(i);
        }
    }
    int largestRectangleArea(vector<int>& heights) {
        vector<int> next(heights.size());
        vector<int> prev(heights.size());
        nextsmallerelement(heights, next);
        prevsmallerelement(heights, prev);
        int maxArea = 0;
        for (int i = 0; i < heights.size(); i++) {
            int width = next[i] - prev[i] - 1;
            int area = heights[i] * width;
            maxArea = max(maxArea, area);
        }
        return maxArea;
    }
};