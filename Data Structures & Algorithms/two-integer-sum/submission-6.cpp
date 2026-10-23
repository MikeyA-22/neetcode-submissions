class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        // brute force it test
        // two pointer approach for every i if i + j == target, return i,j
        int n = nums.size();
        vector<int> result;
        for (int i = 0; i < n; i++){
            //cout << "i is: " << nums[i] << endl;
            for (int j = i+1; j < n; j++)
            {
                //cout << "j is: " << nums[j] << endl;
                //cout << "i + j is: "<< nums[i] + nums[j] << endl;

                if (nums[i] + nums[j] == target) 

                {
                    //cout << "target hit" << endl;
                    result = {i,j};
                    return result;
                }
                
                
            }
            
        }
        cout << "could not hit target" << endl;
        return result;
    }
};
