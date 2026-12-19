class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        
        int left = 0;
        unordered_map<char,int> firstFreq;
        for (char c : s1) {
            firstFreq[c]++;
        }
        unordered_map<char,int> secFreq;
        for (int right = 0; right < s2.size(); right++) {
            secFreq[s2[right]]++;    

            if (right-left+1 > s1.size()) {
                secFreq[s2[left]]--;
                if (secFreq[s2[left]] == 0) {
                    secFreq.erase(s2[left]);
                }
                left++;
            }

            if (firstFreq == secFreq) return true;
            
        }


        return false;

    }
};
