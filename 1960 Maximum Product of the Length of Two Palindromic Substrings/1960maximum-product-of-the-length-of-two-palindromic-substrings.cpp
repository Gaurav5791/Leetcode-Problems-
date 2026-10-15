class Solution {
public:
    vector<long long> build_pal(string &s) // Manacher's algo
    {
        int n=s.length();
        vector<long long> d1(n);   // [ i-d1[i]+1 , i+d1[i]-1 ];  length = 2*d1[i] - 1   
        for (long long i=0,l=0,r=-1; i<n; i++) 
        {
            long long k = (i>r) ? 1 : min(d1[l + r - i], r - i + 1);
            while (0 <= i-k && i+k < n && s[i-k] == s[i+k]) k++;
            d1[i] = k--;
            if (i + k > r)
            {
                l = i-k;
                r = i+k;
            }
        }
        return d1;
    }


    long long maxProduct(string s) 
    {
        int n=s.length();
        vector<long long> d1=build_pal(s);
        long long l[n+5],r[n+5],ans=0;
        memset(l,0,sizeof(l)); memset(r,0,sizeof(r));
        for(int i=0;i<n;i++)
        {
            r[i-d1[i]+1]=max(r[i-d1[i]+1],2*d1[i]-1);
            l[i+d1[i]-1]=max(l[i+d1[i]-1],2*d1[i]-1);
        }
        
        for(int i=1;i<n;i++)
            r[i]=max(r[i],r[i-1]-2);
        for(int i=n-2;i>=0;i--)
            l[i]=max(l[i],l[i+1]-2);
        
        for(int i=1;i<n;i++)
            l[i]=max(l[i],l[i-1]);
        for(int i=n-2;i>=0;i--)
            r[i]=max(r[i],r[i+1]);
        for(int i=0;i<n;i++)
            ans=max(ans,l[i]*r[i+1]);
        
        return ans;
    }
};