class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        sort(bulbs.begin(), bulbs.end());
        vector<int> freq(101, 0);
        vector<int> ans;
        for(int i = 0; i < bulbs.size(); i++) {
            freq[bulbs[i]]++;
        }

        for (int i = 1; i < 101; i++) {
            if (freq[i] % 2 == 0) {
                continue;
            }
            else{
                ans.push_back(i);
            }
        }

        return ans;
    }
};