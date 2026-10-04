class Solution {
public:
    int minRotations(int n, string s) {
        auto dist = [](int a, int b) {
            int d = a - b;
            if (d < 0) d = -d;
            if (d > 5) d = 10 - d;
            return d;
        };
        
        int total = dist(0, s[0] - '0');
        for (int i = 1; i < n; i++) {
            total += dist(s[i-1] - '0', s[i] - '0');
        }
        
        int bestDelta = 0;
        for (int k = 0; k < n; k++) {
            int oldEdge, newEdge;
            if (k == 0) {
                oldEdge = dist(0, s[0] - '0');
                newEdge = dist(0, s[n-1] - '0');
            } else {
                oldEdge = dist(s[k-1] - '0', s[k] - '0');
                newEdge = dist(s[k-1] - '0', s[n-1] - '0');
            }
            
            int delta = newEdge - oldEdge;  
            if (delta < bestDelta) bestDelta = delta;
        }                            
        
        return total + bestDelta;
    }
};