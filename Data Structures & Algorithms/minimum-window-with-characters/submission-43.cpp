class Solution {
public:
    string minWindow(string s, string t) {
        
        unordered_map<char, int> tFreq;

        for (char c : t) {
            tFreq[c]++;
        }

        unordered_map<char,int> sFreq;
        int minimum = INT_MAX;
        int left = 0;
        int bestLeft = 0;
        for (int right = 0; right < s.size(); right++) {
            sFreq[s[right]]++;

            while (check(sFreq, tFreq)) {
                //cout << "im here" << endl;
                if (right-left+1 < minimum) {
                    minimum = right-left+1;
                    bestLeft = left;
                }

                sFreq[s[left]]--;
                if (sFreq[s[left]] == 0) sFreq.erase(s[left]);

                left++;
            }
                   
        }
        if (minimum == INT_MAX) return "";
        string newString = s.substr(bestLeft, minimum);


        return newString;
    }

    bool check(unordered_map<char,int>& sFreq, unordered_map<char,int>& tFreq) {
        for (const auto& pair : tFreq) {
            if (sFreq[pair.first] < pair.second) return false;
        }
        return true;
    }
};
