class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        int n = nums.size();
        unordered_set<int> lookup;
        for (int i = 0; i < n; i++){
            if (lookup.count(nums[i])){
                return true;
            }
            lookup.insert(nums[i]);
        }
        return false;
    }
};