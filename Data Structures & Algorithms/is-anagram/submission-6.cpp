class Solution {
public:
    bool isAnagram(string s, string t) {
        int n = s.size();
        if (n != t.size()) return false;
        
        unordered_map<char,int> s_map;
        unordered_map<char,int> t_map;

        for (int i = 0; i < n; i++){
            s_map[s[i]]++;
            t_map[t[i]]++;
        }


        if (s_map == t_map) return true;

        return false;
    }
};
