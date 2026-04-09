class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        int sum = 1;
        int m = 1;
        if(nums.size() == 0) return 0;
        int prev = nums[0];
        for(int i = 1; i < nums.size(); i++){
            if(prev + 1 == nums[i]){
                sum++;
                m = max(sum,m);
            }
            else if(prev == nums[i]){
                prev = nums[i];
                continue;
            }
            else{
                sum=1;
            }
            prev = nums[i];
        }
        return m;
    }
};
