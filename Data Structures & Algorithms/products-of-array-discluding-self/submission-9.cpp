class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        // prefix
        vector<int> prefix(nums);
        int res = nums[0];
        for (int i = 1; i < nums.size(); i++) {
            prefix[i] = res;
            res *= nums[i];
        }
        prefix[0] = 1;
        // for (int i = 0; i < prefix.size(); i++) {
        //     cout << prefix[i] << endl;
        // }
 
        int rightRes = nums[nums.size()-1];

        for (int i = prefix.size()-2; i >= 0; i--) {
            prefix[i] *= rightRes;
            rightRes *= nums[i];
        }

        return prefix;
        
    }
};
