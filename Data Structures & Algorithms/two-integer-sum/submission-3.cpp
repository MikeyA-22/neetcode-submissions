class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        
        
        

        //Create a hashmap that stores a specific number in the list, then
        // checks if the number minus the target is equal to the current
        // index number

        // the key is the number, the value is
        //the index
        unordered_map<int, int> dict;
        


        //Stored all the information
        for (int i = 0 ; i < nums.size(); i++){
            dict[nums[i]] = i;
        }
        


        //Lookthrough and compare
        for (int i = 0 ; i < nums.size(); i++){
            
            int diff = target - nums[i];
            if (dict.count(diff) && dict[diff] != i){
                return {i, dict[diff]};
            }
            
        }

          // Print key and value
        
        

        // for (int i = 0; i < nums.size(); i++){
        //     for (int j = 0; j < nums.size(); j++){
        //         if (nums[i] + nums[j] == target){
        //             return result = {i, j};
        //         }
        //     }
        // }
        // return result;

        return {};
    }
};
