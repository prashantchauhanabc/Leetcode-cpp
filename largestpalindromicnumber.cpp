class Solution {
public:
    string largestPalindromic(string num) {
        vector<int> freq(10, 0);

        for(char c : num) {
            freq[c - '0']++;
        }

        string left = "";

        for(int i = 9; i >= 0; i--) {
            int count = freq[i] / 2;

            if(i == 0 && left.empty())
                continue;

            left += string(count, char('0' + i));
        }

        int mid = -1;

        for(int i = 9; i >= 0; i--) {
            if(freq[i] % 2 == 1) {
                mid = i;
                break;
            }
        }

        if(left.empty() && mid == -1)
            return "0";

        string right = left;
        reverse(right.begin(), right.end());

        if(mid != -1)
            left += char('0' + mid);

        return left + right;
    }
};