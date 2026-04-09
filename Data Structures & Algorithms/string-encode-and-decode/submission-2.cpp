class Solution {
public:
    // Encodes a list of strings to a single string
    string encode(vector<string>& strs) {
        string s;
        for (auto& str : strs) {
            // Add the length of the string followed by '#' and then the string itself
            s += to_string(str.length()) + "#" + str;
        }
        return s;
    }

    // Decodes a single string to a list of strings
    vector<string> decode(string s) {
        vector<string> strings;
        int i = 0;
        
        while (i < s.length()) {
            // Find the position of the next '#'
            int j = s.find('#', i);
            
            // Extract the length of the string from i to j (the part before '#')
            int len = stoi(s.substr(i, j - i));
            
            // Extract the string of length `len` starting after '#'
            strings.push_back(s.substr(j + 1, len));
            
            // Move i to the next part, past the current string
            i = j + len + 1;
        }
        return strings;
    }
};

