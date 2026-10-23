class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {

        int n = nums.size();

        unordered_map<int,int> lookup_map;

        // our solution 
       vector<int> sol;

        for (int i = 0; i < n; i++){
            lookup_map[nums[i]] = i;
            cout << "lookup map key: " << nums[i] << " value: " << i << endl;
        }

        for (int i = 0; i < n; i++){
            int diff = target - nums[i];
            if (lookup_map.count(diff) && i != lookup_map[diff]){
            return {i,lookup_map[diff]};
            
            }
        }

            

        

       


        
            
       
        return sol;
    }
};
