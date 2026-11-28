class Solution {
public:
    int heightChecker(vector<int>& heights) {
        int n = heights.size();

        vector<int> expected = heights;
        sort(expected.begin(),expected.end());
        int results = 0;

        for (int i = 0; i < n; i ++){
            if (expected[i] != heights[i]){
                results++;
            }
        }

        return results;
    }
};