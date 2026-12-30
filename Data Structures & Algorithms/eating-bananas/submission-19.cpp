class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        vector<int> bananas;
        int maxNum = 0;
        for (int num : piles) {
            maxNum = max(num, maxNum);
        }

        int minRate = INT_MAX;
        int left = 1;
        int right = maxNum;

        while (left <= right) {
            int mid = (left+right)/2;
            //cout << "mid: " << mid << endl;
            // [1,4,3,2] h = 9
            long long hours = 0;
            for (int num : piles) {
                int res = num / mid;
                hours += res;

                if (num % mid > 0) {
                    hours++;
                }
            }
            //cout << "hours " << hours << endl;
            if (hours <= h) {
                //cout << "im here" << std::endl;
                minRate = min(mid, minRate);
                //cout << "minRate: " << minRate << endl;
                right = mid-1;
            } else {
                left = mid+1;
            }

        }

        return minRate;
    }
};
