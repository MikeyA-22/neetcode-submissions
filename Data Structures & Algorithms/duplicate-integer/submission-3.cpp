class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        int n = nums.size();
        int ctr = 0;
        vector<int> num_list;
        unordered_set<int> lookup;
        for (int i = 0; i < n; i++)
        {
            
            
            if (lookup.count(nums[i]))
            {
                return true;
            }
            
            lookup.insert(nums[i]);
            
            
            //cout << "num_list at: " << nums[i] << ": " << num_list[nums[i]] << endl;
        }
        
        return false;
    }
};