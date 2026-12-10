class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) 
    {
        unordered_map<int, int> mp;

        for(int i=0; i<nums.size(); i++)
        {
            mp[nums[i]]=i;
        }

        for(auto k : operations)
        {
            int from = k[0];
            int to = k[1];

            int idx = mp[from];

            nums[idx] = to;

            mp.erase(from);
            mp[to] = idx;

        }

        return nums;
        
    }
};