class Solution {
public:
    int minRange(int a, int b, int c) {
        priority_queue<int, vector<int>, greater<int>> pq;

        pq.push(a);
        pq.push(b);
        pq.push(c);
        
        int low = pq.top();
        pq.pop();

        int mid = pq.top();
        pq.pop();

        int high = pq.top();
        pq.pop();

        int sum = low + mid;

        if (sum < high) {
            return sum - low;
        }

        return high - low;
    }
};