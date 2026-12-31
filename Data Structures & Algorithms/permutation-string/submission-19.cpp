class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        unordered_map<char,int> firstFreq;
        unordered_map<char,int> secFreq;

        for (char c : s1) {
            firstFreq[c]++;
        }

        int left = 0;
        int window = s1.size();
        for (int right = 0; right < s2.size(); right++) {
            secFreq[s2[right]]++;
            if (right-left+1 == window) {
                if (firstFreq == secFreq) return true;

                secFreq[s2[left]]--;
                if (secFreq[s2[left]] == 0) secFreq.erase(s2[left]);

                left++;
                
            }

            

        }

        return false;
    }
};
