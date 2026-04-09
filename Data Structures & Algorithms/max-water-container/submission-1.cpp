class Solution {
public:
    int maxArea(vector<int>& heights) {
        int ans = INT_MIN;
        for(int i = 0; i < heights.size(); i++){
            for(int j = i + 1; j < heights.size(); j++){
                if(heights[i] > heights[j]){
                    ans = max((heights[j] * (j - i)), ans);
                }
                else {
                    ans = max((heights[i] * (j - i)), ans);
                }
            }
        }
        return ans;
    }
};
