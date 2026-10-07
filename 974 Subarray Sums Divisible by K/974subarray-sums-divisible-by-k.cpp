class Solution {
public:
    int subarraysDivByK(vector<int>& nums, int k) 
    {
        vector<int> count(k, 0);
        count[0] = 1; 
        int pref = 0, cnt = 0, n = nums.size();
        
        for(int i = 0; i < n; i++)
        {
      
            pref = ((pref + nums[i]) % k + k) % k;
            cnt += count[pref];
            count[pref]++;
        }
        return cnt;
    }
};