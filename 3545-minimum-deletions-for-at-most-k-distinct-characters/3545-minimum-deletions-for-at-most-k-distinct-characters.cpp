class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> freq(26, 0);

        for (int i = 0; i < s.length(); i++) {
            freq[s[i] - 'a']++;
        }

        int count = 0;

        for (int f : freq) {
            if (f > 0) {
                count++;
            }
        }

        if (count <= k) return 0;

        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;

        for (int i = 0; i < 26; i++) {
            if (freq[i] != 0) {
                pq.push({freq[i], i});
            }
        }
        
        int deletions = 0;
        while (count != k) {
            deletions += pq.top().first;
            pq.pop();
            count--;
        }

        return deletions;
    }
};