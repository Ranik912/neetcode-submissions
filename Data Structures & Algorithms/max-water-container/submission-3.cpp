class Solution {
public:
    int maxArea(vector<int>& heights) {
        int l = 0;
        int r = heights.size() - 1;
        int ans = INT_MIN;
        while(l < r){
            int width = r - l;
            int len = min(heights[l], heights[r]);
            ans = max(width * len, ans);
            if(heights[l] < heights[r]) l++;
            else r--;
        }
        return ans;
    }
};
