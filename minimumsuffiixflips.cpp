class Solution {
public:
    int minFlips(string target) {
        int ans = 0;
        char current = '0';

        for(int i = 0; i < target.size(); i++) {
            if(target[i] != current) {
                ans++;
                current = target[i];
            }
        }

        return ans;
    }
};