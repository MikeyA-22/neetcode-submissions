class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        // get the most frequent elements in the array

        // I could first put them in a map, with the number as the key and frequency as value

        // second pass is getting frequency order based on the highest number.

        unordered_map<int,int> numFreqMap;
        //vector<vector<int>> freq(nums.size() + 1);
        
        
        for (auto& num : nums){
            int freq = 1;
            //cout << "list at index " << i << ": "<< nums[i] << endl;
            // if the key is equal to the same 

            // if this exists already, increase the frequency of that number, else make that number equal to 0
            
            

            //cout << "numfreqmap count: " << numFreqMap.count(num) << endl;
            if (numFreqMap.count(num))
                numFreqMap[num]++;
            
            numFreqMap.insert({num, freq});
            

            
            //numFreqMap.;
            //cout << numFreqMap[num]<< endl;
            
        }
        
        // for (auto& [num, freq] : numFreqMap){
        //     cout << "key: " << num << " value: " << freq <<  endl;
        // }

        vector<pair<int,int>> arr;

        for (const auto& pair : numFreqMap){
            arr.push_back({pair.second,pair.first});
        }
        
        sort(arr.rbegin(),arr.rend());

        // for (const auto & pair: arr){
        //     cout << "Freq: " << pair.first << " num: " << pair.second << endl;
        // }
        

        vector<int> result;
         for (int i = 0; i  < k; ++i)
        {
            
            //cout << arr[i].second << endl;
            
            result.push_back(arr[i].second);
            //cout << "Freq map value at " << i << ": " << arr[i].second << endl;


            
        }
        return result;
    }
};
