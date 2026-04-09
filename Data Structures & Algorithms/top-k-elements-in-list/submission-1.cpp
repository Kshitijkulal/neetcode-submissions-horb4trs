class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> um;
        for(auto &it: nums){
            if(um.count(it)){
                um[it]++;
            }
            else{
            um[it] = 1;
            }
        }
        vector<pair<int, int>> vec(um.begin(), um.end());
    sort(vec.begin(), vec.end(), [](const pair<int, int>& a, const pair<int, int>& b) {
        return a.second > b.second; 
    });

    vector<int> ans;
    for(int i = 0; i < k;i++){
        ans.push_back(vec[i].first);
    }
    return ans;
}
};
