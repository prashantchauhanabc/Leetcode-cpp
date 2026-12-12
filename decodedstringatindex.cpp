class Solution {
public:
    string decodeAtIndex(string s, int k) {
        long long size = 0;

        for(char c : s) {
            if(isdigit(c)) {
                size *= (c - '0');
            } else {
                size++;
            }
        }

        for(int i = s.size() - 1; i >= 0; i--) {
            k %= size;

            if(isdigit(s[i])) {
                size /= (s[i] - '0');
            } else {
                if(k == 0) {
                    return string(1, s[i]);
                }
                size--;
            }
        }

        return "";
    }
};