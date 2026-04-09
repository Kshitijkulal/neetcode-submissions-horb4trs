auto init = []()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    return 0;
}();

class Solution
{
public:
    vector<vector<string>> groupAnagrams(vector<string> &strs)
    {
        unordered_map<string,vector<string>> group;
        for(const string &it: strs){
            string sortedStr = it;
            sort(sortedStr.begin(), sortedStr.end());
            group[sortedStr].push_back(it);
        }
        vector<vector<string>> GA;
        for(const auto &it: group){
            GA.push_back(it.second);
        }
        return GA;
    }
};