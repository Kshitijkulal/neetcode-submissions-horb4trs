class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if (nums.size() == 0) return 0;
        unordered_set<int>s(nums.begin(),nums.end());
        int m = 1;
        for(int i = 0; i < nums.size();i++){
            if (!s.contains(nums[i]-1)){
                int sum = 1;
                int x = nums[i];
                while(s.contains(x + 1)){
                    sum++;
                    x++;
                }
                m = max(m, sum);
                sum = 1;
            }
        }
        return m;
    }
};
