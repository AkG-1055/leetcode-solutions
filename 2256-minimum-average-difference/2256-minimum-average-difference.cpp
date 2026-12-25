class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();

        if (n == 1) return 0;        

        long long curr = 0;
        long long total = 0;
        
        for (int i = 0; i < n; i++) {
            total += nums[i];
        }

        priority_queue<pair<long long, int>, vector<pair<long long, int>>, greater<pair<long long, int>>> pq;
        for (int i = 0; i < n - 1; i++) {
            curr += nums[i];
            total -= nums[i];

            long long left = curr / (i + 1);
            long long right = total / (n - i - 1);

            long long diff = abs(right - left);

            if (pq.empty()) {
                pq.push({diff, i});
            }
            else {
                if (diff < pq.top().first) {
                    pq.pop();
                    pq.push({diff, i});
                }
                else{
                    continue;
                }
            }
        }

        curr += nums[n - 1];
        total -= nums[n - 1];

        long long left = curr / n;
        long long diff = abs(0 - left);

        if (diff < pq.top().first) {
            pq.pop();
            pq.push({diff, n - 1});
        }

        return pq.top().second;
    }
};