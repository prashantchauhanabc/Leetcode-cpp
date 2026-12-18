class Solution {
public:
    bool canTransform(string start, string target) {
        int n = start.size();

        if(n != target.size()) return false;

        int i = 0, j = 0;

        while(i < n || j < n) {

            while(i < n && start[i] == 'X') i++;
            while(j < n && target[j] == 'X') j++;

            if(i == n || j == n) {
                return i == n && j == n;
            }

            if(start[i] != target[j]) {
                return false;
            }

            if(start[i] == 'L' && i < j) {
                return false;
            }

            if(start[i] == 'R' && i > j) {
                return false;
            }

            i++;
            j++;
        }

        return true;
    }
};