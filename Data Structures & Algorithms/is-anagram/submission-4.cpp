class Solution {
public:
    bool isAnagram(string s, string t) {
        // we need to check the lengths first
        if (s.size() != t.size()) return false;
        
        // create my length ingredient
        int n = s.size();

        //map for each member of the string
        unordered_map<char,int> s_map;
        unordered_map<char,int> t_map;

        for (int i = 0; i < n; i++){
            s_map[s[i]]++;
            
            t_map[t[i]]++;
            
        }
        
        

        if (s_map == t_map){
            return true;
        }
        
        return false;
        
        
    }
};
