class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        vector<int> st;

        for(int i = 0; i < asteroids.size(); i++) {
            int curr = asteroids[i];
            bool alive = true;

            while(!st.empty() && st.back() > 0 && curr < 0) {
                if(st.back() < -curr) {
                    st.pop_back();
                }
                else if(st.back() == -curr) {
                    st.pop_back();
                    alive = false;
                    break;
                }
                else {
                    alive = false;
                    break;
                }
            }

            if(alive) {
                st.push_back(curr);
            }
        }

        return st;
    }
};