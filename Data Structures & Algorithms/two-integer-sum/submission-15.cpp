class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int n = nums.size();


        // Look it up...

        // Swap key and values
        unordered_map<int,int> lookup;
        for (int i = 0; i < n;i++)
        {
            lookup[nums[i]] = i;
        }
        

        for (int i = 0; i <n; i++){
            int diff = target - nums[i];

            if (lookup.count(diff) && i != lookup[diff]){
                return {i,lookup[diff]};
            }
        }
    }
};
