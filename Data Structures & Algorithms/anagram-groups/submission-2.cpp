class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {

        vector <vector<string>> finalGroup;

        //Find anagrams and group them together, I will use the o(m*nlogn) solution.

        //This solution involves creating a map to reference the sorted //version of the anagram acting as the key and pushing anything that 
        //maps with this as their possible key(no need for if, since our key //serves as the comparator)


        //create reference map
        unordered_map<string,vector<string>> myMap;


        // Populate keys, and check if the keys there are members amongst the strings
        for (auto& str: strs){
            string sorted = str;
            sort(sorted.begin(), sorted.end());
            

            //myMap[sorted];
            
            // Will literally just add the data based on this sorted key
            myMap[sorted].push_back(str);
            
        }



        // for (const auto& par: myMap){
        //     cout << "MMap Key: " << par.first;
        //     for (const auto& val : par.second){
        //         cout << " MMap Value: " << val << endl;
        //     }
        // }

        

        vector<vector<string>> result;

        //put the results, into the result list
        for (auto& pair: myMap)
        {
            
            result.push_back(pair.second);
        }


        return result;

        
    }    
};
