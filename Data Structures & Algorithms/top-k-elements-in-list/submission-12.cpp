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
        vector<int, int> vec(count.begin(), count.end());
        sort(vec.begin(), vec.end(), [](const &a, const &b){
            return a.second > b.second();
        })
        int c = 0;
        for(auto i : vec){
            res.push_back(vec.first);
            c++;
            if(c >= k) return 0;
        }
        return res;
    }
};
