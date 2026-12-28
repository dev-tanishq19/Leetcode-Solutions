class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> answer;
        vector<int> curr(101, 0);

        for (int i = 0; i < bulbs.size(); i++) {
            curr[bulbs[i]] ^= 1;
        }

        for (int i = 1; i <= 100; i++) {
            if (curr[i] == 1) {
                answer.push_back(i);
            }
        }

        return answer;
    }
};