class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        
        vector<int> sol;
        int n = nums.size();
        // map with values swapped
        unordered_map<int,int> lookup;

        for (int i = 0; i<n;i++){
            lookup[nums[i]] = i;
        }

        for (int i = 0; i<n;i++){
            int diff = target - nums[i];
            if(lookup.contains(diff) && lookup[nums[i]]
            != lookup[diff]) {


            return {i,lookup[diff]};
            }
        }

        return sol;
    }
};
