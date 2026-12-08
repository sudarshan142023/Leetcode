class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) 
    {
        long long leftsum = 0;
        long long total = 0;
        long long right;
        long long lsum, rsum;

        int diff=INT_MAX;
        int mini=INT_MAX;
        int ans;


        for(int i=0; i<nums.size(); i++)
        {
            total+=nums[i];
        }

        for(int i=0; i<nums.size(); i++)
        {
            leftsum+=nums[i];
            lsum=leftsum / (i + 1);

            right = total - leftsum;
            rsum = (i == nums.size()-1) ? 0 : right / (nums.size()-i-1);
           

            diff = abs(lsum - rsum);

            if(diff < mini)
            {
                mini = diff;// update mini
                ans = i;// update ans
            }
            
        }

    return ans;
        
    }
};