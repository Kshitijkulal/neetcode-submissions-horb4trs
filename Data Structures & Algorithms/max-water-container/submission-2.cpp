class Solution {
public:
    int maxArea(vector<int>& heights) {
        int left = 0;
        int right = heights.size() - 1;
        int ans = INT_MIN;
        while (left < right){
            if(heights[left] < heights[right]){
                ans = max(ans, ((right - left) * heights[left]));
                left++;
            }
            else{
                ans = max(ans, ((right - left) * heights[right]));
                right--;
            }
        }
        return ans;
    }
};
