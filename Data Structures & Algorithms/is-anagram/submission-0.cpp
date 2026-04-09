class Solution {
public:
    bool isAnagram(string s, string t) {
        unordered_map<char, int> hm;
        if (s.length() != t.length()) {
            return 0; 
        }

        for (char c : s) {
            hm[c]++;
        }

        for (char c : t) {
            if (!hm.count(c)) {
                return false; 
            }
            hm[c]--;
            if (hm[c] == 0) {
                hm.erase(c); 
            }
        }

        return hm.empty(); 
    }
};
