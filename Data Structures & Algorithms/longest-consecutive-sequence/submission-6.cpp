class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if (nums.size() == 0) return 0;
        unordered_set<int>s(nums.begin(),nums.end());
        int m = 1;
        for(int i = 0; i < nums.size();i++){
            if (!s.contains(nums[i]-1)){
                int sum = 0;
                while(s.contains(nums[i]++))sum++;
                m = max(m, sum);
                sum = 0;
            }
        }
        return m;
    }
};
