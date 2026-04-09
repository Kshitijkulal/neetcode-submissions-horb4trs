class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int>p_arr;
        vector<int>prefix;
        vector<int>postfix;
        int eprod = 1;
        int oprod = 1;
        for(int i = 0; i < nums.size();i++){
            prefix.push_back(eprod *= nums[i]);
            postfix.push_back(oprod *= nums[nums.size() - 1 - i]);
        }
        for(int i = 0; i < nums.size();i++){
            if(i == 0){
            p_arr.push_back(1 * postfix[nums.size() - 2]);
            }
            else if (i == nums.size()-1){
                p_arr.push_back(1 * prefix[nums.size() - 2]);
            }
            else {
                p_arr.push_back(prefix[i-1] * postfix[nums.size() - 2 - i]);
            }
        }
        return p_arr;
    }
};
