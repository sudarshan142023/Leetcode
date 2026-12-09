class Solution {
public:
    int nthUglyNumber(int n) 
    {
        int l2=0;
        int l3=0;
        int l5=0;

        vector<int> dp = {1};

        while(dp.size()<n)
        {
            int a =dp[l2]*2;
            int b =dp[l3]*3;
            int c =dp[l5]*5;

            int next = min(a,min(b,c));

            dp.push_back(next);

            if(a==next) l2++;
            if(b==next)l3++;
            if(c==next)l5++;  


        }
        
        
        return dp[n-1];

    }
};