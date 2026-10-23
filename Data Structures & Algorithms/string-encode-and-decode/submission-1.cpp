class Solution {
public:

    
    string encode(vector<string>& strs) {
        if (strs.empty()) return "";
        vector<int> sizes;
        string s = "";

        // append the files with a prefix that shows the size of each word
        for (int i = 0; i < strs.size(); i++){
            sizes.push_back(strs[i].size());
        }

        vector<string> header;
        for (int size: sizes){
        
            string padded = format("{:03d}", size);
            cout << padded << endl;
            header.push_back(padded);
            
        }
        
        for (int i = 0; i < strs.size(); i++){
            s.append(header[i]);
            s.append(strs[i]);
        }
        
        cout << s << endl;
        
        return s;
    }

   vector<string> decode(string s) {
    vector<string> result;
    int i = 0;
    while (i < s.size()) {
        // read the 3-digit length header
        int len = stoi(s.substr(i, 3));
        i += 3;
        // read 'len' characters as the word
        result.push_back(s.substr(i, len));
        i += len;
    }
    return result;
}
};
