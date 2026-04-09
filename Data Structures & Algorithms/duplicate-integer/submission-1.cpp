class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_map<int,int>hm;
        for(const auto &it:nums){
            if(hm.count(it)){
                return true;
            }
            else hm[it] = 0;
        }
        return false;
    }
};
