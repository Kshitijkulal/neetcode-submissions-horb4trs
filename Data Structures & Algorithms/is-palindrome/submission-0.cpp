class Solution {
public:
    bool isPalindrome(string s) {
        int l = s.length() - 1;
        for(int i = 0; i <= l; i++){
            if(!isalnum(s[i])){
                continue;
            }
            else if (!isalnum(s[l])){
                l--;
                i--;
            }
            else{
                if(tolower(s[i]) != tolower(s[l--])) return false;
            }
        }
        return true;
   } 
};
