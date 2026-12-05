class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        int n = size(nums);
        for(int i=0;i<n;i++){
            for(int j = i+1;j<n;j++){
                if(nums[i] == nums[j]){
                    return false;
                }
            }
        }
        return true;
    }
};