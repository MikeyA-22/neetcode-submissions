class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
            int n = nums.size();
            unordered_set<int> lookup;
            for (const auto& num : nums)
            {
                if (lookup.contains(num))
                    return true;
                lookup.insert(num);
            }

        return false;
    }

};

