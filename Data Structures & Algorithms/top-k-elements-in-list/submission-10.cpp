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
        sort(count.second.begin(), count.second.end());
        for(int i=0;i<k;i++){
            res.push_back(count[i].first)
        }
        return res;
    }
};
