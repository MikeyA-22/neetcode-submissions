class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        // full force 
        // dictionary approach
        int n = nums.size();
        vector<int> result;
        unordered_map<int,int> num_map;
        for (int i = 0; i < n; i++){
            num_map[nums[i]] = i;
            
        
        }

        // for (int i = 0; i < n; i++){
        //     num_map[nums[i]] = i;
        //     cout << "num_map at: " << nums[i]  << " is: "  <<          
        //     num_map[nums[i]]<< endl;

            
        // }

        
        for (int i = 0; i < n; i++){
            int diff = target - nums[i];
            //cout << "difference is" << diff << endl;
            if (num_map.count(diff) && num_map[diff] != i){
                result = {i,num_map[diff]};
                return result;
            }
        }
        //cout << "could not hit target" << endl;
        return result;
    }
};
