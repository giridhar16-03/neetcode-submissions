class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map <int, int> count;
        vector<int> res;
        int n = size(nums);
        sort(nums.begin(), nums.end());
        for(int i : nums){
            count[i]++; 
        }
        for(auto pair : count){
            if(pair.second >= k){
                res.push_back(pair.first);
            }
        }
        return res;
    }
};
