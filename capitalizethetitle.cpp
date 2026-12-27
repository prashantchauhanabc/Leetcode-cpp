class Solution {
public:
    string capitalizeTitle(string title) {
        int n = title.size();

        for(int i = 0; i < n; i++) {
            if(title[i] >= 'A' && title[i] <= 'Z') {
                title[i] = title[i] + 32;
            }
        }

        int start = 0;

        for(int i = 0; i <= n; i++) {
            if(i == n || title[i] == ' ') {
                int len = i - start;

                if(len > 2) {
                    if(title[start] >= 'a' && title[start] <= 'z') {
                        title[start] -= 32;
                    }
                }

                start = i + 1;
            }
        }

        return title;
    }
};