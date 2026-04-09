class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int>p_arr;
        int prod;
        for(int i = 0; i < nums.size();i++){
            prod = 1;
            for(int j = 0; j < nums.size();j++){
                if(j != i){
                    prod*=nums[j];
                }
            }
            p_arr.push_back(prod);
        }
        return p_arr;
    }
};
