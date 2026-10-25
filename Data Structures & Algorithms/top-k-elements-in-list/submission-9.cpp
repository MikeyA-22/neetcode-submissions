class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        // Make a map, and put the numbers as the  
        //key, and frequency as the value

        int n = nums.size();
        unordered_map<int,int> num_map;
        vector<int> result;
        for (int i = 0; i < n; i++){
            
            
            // if (!num_map.count(nums[i])){
            //     num_map[nums[i]]++;
            // }

            num_map[nums[i]]++;
            
        }

        // for (int i = 0; i < n; i++){
        //     cout << num_map[nums[i]] << endl;
        // }

        for (const auto& pair : num_map){
            result.push_back(pair.first);
        }

        for (int i = 0; i < result.size(); i++){
            cout << result[i] << endl;
        }


        sort(result.begin(),result.end(), 
        greater<int>());       
        while (result.size() > k)
            
            result.pop_back();
        
        

     return result;   
    }
};
