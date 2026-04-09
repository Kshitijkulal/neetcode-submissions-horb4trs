class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int m = 0;
        int n = numbers.size()-1;
        vector<int> ans;
        while(m < numbers.size()){
            int pivot =  numbers[m] + numbers[n];
            if( pivot == target){
                ans.push_back(m + 1);
                ans.push_back(n + 1);
                break;
            }
            if(pivot > target && n > 0) n--;
            if(pivot < target && m < numbers.size() - 1) m++;
        }
        return ans;
    }
};
