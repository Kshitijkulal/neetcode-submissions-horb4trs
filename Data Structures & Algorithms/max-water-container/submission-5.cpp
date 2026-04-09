class Solution {
public:
    int maxArea(vector<int>& heights) {
        int l = 0;
        int r = heights.size() - 1;
        int m = INT_MIN;
        while(l < r){
            if(heights[l] < heights[r]){
                m = max(m, heights[l] * (r - l));
                l++;
            }
            else{
                m = max(m, heights[r] * ( r-l));
                r--;
            }
        }
        return m;
    }
};
