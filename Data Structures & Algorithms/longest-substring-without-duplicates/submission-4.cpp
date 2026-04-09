class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        if(s.length() == 0) return 0;
        unordered_set<char>hs;
        int sum = 1;
        int maxSum = 1;
        int left = 0;
        int right = 1;
        hs.insert(s[left]);
        while(right < s.length()){
            if(!hs.contains(s[right])){
                sum++;
                hs.insert(s[right]);
                right++;
                maxSum = max(maxSum,sum);
            }
            else{
                hs.erase(s[left]);
                sum--;
                left++;
            }
        }
        return maxSum;
    }
};
