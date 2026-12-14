class Solution {
public:
    int findGCD(vector<int>& nums) 
    {
        int minVal = nums[0];
        int maxVal = nums[0];

        for (int x : nums) 
        {
            if (x < minVal) minVal = x;
            if (x > maxVal) maxVal = x;
        }
        
        int k;

        int gcd=0;
        for(int i=1; i<=minVal; i++)
        {
            if(minVal%i==0 && maxVal%i==0) 
            k=i;

            if(k>gcd)
            gcd=k;

        }

        return gcd;
    }
};