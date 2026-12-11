class Solution {
public:
    vector<string> findAndReplacePattern(vector<string>& words, string pattern) {
        vector<string> ans;

        for(string word : words) {
            int a[26] = {0};
            int b[26] = {0};
            bool ok = true;

            for(int i = 0; i < word.size(); i++) {
                int x = word[i] - 'a';
                int y = pattern[i] - 'a';

                if(a[x] != b[y]) {
                    ok = false;
                    break;
                }

                a[x] = i + 1;
                b[y] = i + 1;
            }

            if(ok) {
                ans.push_back(word);
            }
        }

        return ans;
    }
};