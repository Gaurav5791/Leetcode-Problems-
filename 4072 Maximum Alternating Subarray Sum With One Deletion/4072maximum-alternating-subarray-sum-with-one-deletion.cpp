class Solution {
public:
    long long maxAlternatingSum(vector<int>& nums) {
        const long long NEG = LLONG_MIN / 4;
        long long even0 = NEG, odd0 = NEG;
        long long even1 = NEG, odd1 = NEG; 
        long long ans = NEG;
        for (int x : nums) {
            long long ne0 = NEG, no0 = NEG, ne1 = NEG, no1 = NEG;
            ne0 = max(ne0, (long long)x);
            if (odd0 != NEG) ne0 = max(ne0, odd0 + x);
            if (even0 != NEG) no0 = max(no0, even0 - x);
            ne1 = max(ne1, (long long)x);
            if (odd1 != NEG) ne1 = max(ne1, odd1 + x);
            if (even1 != NEG) no1 = max(no1, even1 - x);
            if (even0 != NEG) ne1 = max(ne1, even0);
            if (odd0  != NEG) no1 = max(no1,  odd0);
            even0 = ne0; odd0 = no0;
            even1 = ne1; odd1 = no1;
            ans = max(ans, max(even0, max(odd0, max(even1, odd1))));
        }
        return ans;
    }
};