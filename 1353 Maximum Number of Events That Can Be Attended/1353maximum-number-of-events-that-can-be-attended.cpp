static const int _ = [](){ios_base::sync_with_stdio(false);cin.tie(NULL);return 0;}();

class Solution {
public:
    int maxEvents(vector<vector<int>>& events) {
        sort(events.begin(), events.end());
        priority_queue<int,vector<int>,greater<int>> pq;
        int n = events.size(), i = 0, count = 0;
        for (int day = 1; day <= 100000; ++day) {
            while (i < n && events[i][0] == day) { pq.push(events[i][1]); i++; }
            while (!pq.empty() && pq.top() < day) pq.pop();
            if (!pq.empty()) { pq.pop(); count++; }
            if (i >= n && pq.empty()) break;
        }
        return count;
    }
};