class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_map<int,int> freq;

        for (int num : nums) {
            freq[num]++;
        }

        int longest = 0, cnt = 0;

        for (int i = 0; i < nums.size(); i++) {
            if (freq.find(nums[i]-1) != freq.end()) {
                continue;
            }

            int start = nums[i];
            //cout << start << endl;

            while (freq.find(start) != freq.end()) {
                cnt++;
                //cout << "first start: " << start << endl;
                start++;
            }
            longest = max(cnt, longest);
            cnt=0;

        }
        return longest;
    }
};
