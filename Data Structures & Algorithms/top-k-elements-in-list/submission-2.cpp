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
        int n = nums.size();
       vector<vector<int>> buckets(n+1);
       for(auto &it: um){
        buckets[it.second].push_back(it.first);
       }
       vector<int> result;
       for(int i = n; i > 0 && result.size() < k;i--){
            if(!buckets[i].empty()){
                for(auto &it: buckets[i]){
                    result.push_back(it);
                    if(result.size() >= k){
                        return result;
                    }
                }
            }
       }
    return result;
}
};
