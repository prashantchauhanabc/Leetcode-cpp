class Solution {
public:
    int numWays(string s) {
        long long mod = 1000000007;
        int n = s.size();

        vector<int> pos;

        for (int i = 0; i < n; i++) {
            if (s[i] == '1') {
                pos.push_back(i);
            }
        }

        int ones = pos.size();

        if (ones % 3 != 0) {
            return 0;
        }

        if (ones == 0) {
            return ((long long)(n - 1) * (n - 2) / 2) % mod;
        }

        int k = ones / 3;

        long long first = pos[k] - pos[k - 1];
        long long second = pos[2 * k] - pos[2 * k - 1];

        return (first * second) % mod;
    }
};