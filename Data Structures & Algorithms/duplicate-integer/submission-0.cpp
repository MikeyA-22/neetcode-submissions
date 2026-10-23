class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_set<int> lookupTable;
        for (int i = 0; i < nums.size(); i++){
            //add all numbers to look up table
            if (lookupTable.count(nums[i])){
                return true;
            }

            lookupTable.insert(nums[i]);
        }
        
        return false;
    }
};