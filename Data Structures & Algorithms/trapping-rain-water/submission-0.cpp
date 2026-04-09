class Solution {
public:
    int trap(vector<int>& height) {
        int max_l = height[0];
        int l = 0;
        int r = height.size() - 1;
        int max_r = height[r];
        int sum = 0;
        while(l <= r){
            if(max_l < max_r){
                sum += max(max_l,height[l]) - height[l];
                max_l = max(max_l,height[l]);
                l++;
            }
            else{
                sum+= max(max_r,height[r]) - height[r];
                max_r = max(max_r,height[r]);
                r--;
            }
        }
        return sum;
    }
};
