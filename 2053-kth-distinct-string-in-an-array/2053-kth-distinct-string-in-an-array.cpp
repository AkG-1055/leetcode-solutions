class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        int n = arr.size();
        unordered_map<string, int> freq;

        for (int i = 0; i < n; i++) {
            freq[arr[i]]++;
        }

        vector<string> distinct;

        for (int i = 0; i < n; i++) {
            if (freq[arr[i]] == 1) {
                distinct.push_back(arr[i]);
            }
        }

        if (distinct.size() >= k) {
            return distinct[k - 1];
        }

        return "";
    }
};