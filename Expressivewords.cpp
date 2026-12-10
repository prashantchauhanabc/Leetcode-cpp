class Solution {
public:
    int expressiveWords(string s, vector<string>& words) {
        int ans = 0;

        for(string word : words) {
            int i = 0, j = 0;
            bool valid = true;

            while(i < s.size() && j < word.size()) {
                if(s[i] != word[j]) {
                    valid = false;
                    break;
                }

                int count1 = 0, count2 = 0;
                char ch = s[i];

                while(i < s.size() && s[i] == ch) {
                    count1++;
                    i++;
                }

                while(j < word.size() && word[j] == ch) {
                    count2++;
                    j++;
                }

                if(count1 < count2 || (count1 != count2 && count1 < 3)) {
                    valid = false;
                    break;
                }
            }

            if(i != s.size() || j != word.size()) {
                valid = false;
            }

            if(valid) ans++;
        }

        return ans;
    }
};