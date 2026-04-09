class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        vector<vector<int>> ans;
        for(int i = 0; i < nums.size();i++){
            int right = nums.size() - 1;
            int left = i + 1;
            if(i > 0 && nums[i] == nums[i-1]) continue;
            while(left < right){
                if(nums[i] + nums[right] + nums[left] == 0){
                    vector<int> t;
                    t.push_back(nums[i]);
                    t.push_back(nums[left]);
                    t.push_back(nums[right]);
                    ans.push_back(t);
                    while(left < right && nums[left] == nums[left + 1]) left++;
                    while(left < right && nums[right] == nums[right - 1]) right--;
                    left++;
                    right--;
                }
                else if(nums[i] + nums[right] + nums[left] < 0) left++;
                else right--;
            }
        }
        return ans;
    }
};
