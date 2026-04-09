class Solution {
public:

    string encode(vector<string>& strs) {
        string s;
        for(auto &str: strs){
            str+="5#";
            s+=str;
        }
    return s;
    }

    vector<string> decode(string s) {
        vector<string> strings;
        string es = "";
        for(int i = 0; i < s.length();i++){
            if(s[i] == '5' && s[i+1] =='#'){
                strings.push_back(es);
                i+=1;
                es="";
            }
            else{
                es+=s[i];
            }
        }
    return strings;
    }
};
