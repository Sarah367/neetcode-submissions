class Solution {
public:

    string encode(vector<string>& strs) {
        // encode
        // "Hello" , "World"
        // 5#Hello, 5#World
        string res = "";
        int cnt = 0;
        for (string s : strs) {
            for (char c : s) {
                cnt++;
            }

            res += to_string(cnt) + "#" + s;
            cnt = 0;
        }

        cout << res << endl;
        return res;
    }

    vector<string> decode(string s) {
        // take in res
        vector<string> ans;
        // 5#Hello5#World
        // 0123456
        int i = 0;
        int j = 0;
        while (i < s.size()) {
            string num = "";
            while (j < s.size()) {
                if (s[j] != '#') {
                    num += s[j];
                    j++;
                } else {
                    j--;
                    break;
                }
                
            }
            // j = 0
            int lengthOfWord = std::stoi(num);
        

            string subWord = s.substr(j+2, lengthOfWord);

            ans.push_back(subWord);

            i = j + 1 + lengthOfWord+1;
            j = i;

        }        

        return ans;

    }
};
