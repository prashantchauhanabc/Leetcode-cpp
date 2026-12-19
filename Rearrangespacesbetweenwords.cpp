class Solution {
public:
    string reorderSpaces(string text) {
        vector<string> words;
        int spaces = 0;
        string word = "";

        for (char ch : text) {
            if (ch == ' ') {
                spaces++;
                if (word != "") {
                    words.push_back(word);
                    word = "";
                }
            } else {
                word += ch;
                if (word.size() > 0) {
                    // word is collected
                }
            }
        }

        if (word != "") {
            words.push_back(word);
        }

        if (words.size() == 1) {
            return words[0] + string(spaces, ' ');
        }

        int between = spaces / (words.size() - 1);
        int extra = spaces % (words.size() - 1);

        string ans = "";

        for (int i = 0; i < words.size(); i++) {
            ans += words[i];

            if (i != words.size() - 1) {
                ans += string(between, ' ');
            }
        }

        ans += string(extra, ' ');
        return ans;
    }
};