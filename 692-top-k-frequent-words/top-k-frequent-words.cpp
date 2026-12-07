class Solution {
public:
    vector<string> topKFrequent(vector<string>& words, int k) 
    {
        unordered_map<string, int> mp;

        // Step 1: Count frequency
        for(int i = 0; i < words.size(); i++)
        {
            mp[words[i]]++;
        }

        // Step 2: Store word and count
        vector<pair<string, int>> v;

        for(auto it : mp)
        {
            v.push_back({it.first, it.second});
        }

        // Step 3: Sort
        sort(v.begin(), v.end(), [](pair<string, int>& a, pair<string, int>& b)
        {
            if(a.second != b.second)
                return a.second > b.second;

            return a.first < b.first;
        });

        // Step 4: Return top K words
        vector<string> ans;

        for(int i = 0; i < k; i++)
        {
            ans.push_back(v[i].first);
        }

        return ans;
    }
};
        
