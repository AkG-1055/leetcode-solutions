class Solution {
public:
    string shiftingLetters(string s, vector<int>& shifts) {
        int n = shifts.size();
        long long total = accumulate(shifts.begin(), shifts.end(), 0LL);
        long long left_sum = 0;

        for (int i = 0; i < n; i++) {
            long long curr = shifts[i];
            shifts[i] = (total - left_sum) % 26;
            left_sum += curr;
        }
        
        for (int i = 0; i < n; i++) {
            s[i] = 'a' + (s[i] - 'a' + shifts[i] % 26) % 26;
        }

        return s;
    }
};