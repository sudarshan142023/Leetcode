class Solution {
public:
    string frequencySort(string s) 
    {
        vector<pair<int,char> >v;

        int freq[256] = {};

        for(int i=0; i<s.size(); i++)
        {
            freq[s[i]]++;
        }

        for(int i = 0; i < 256; i++)
        {
            if(freq[i] > 0)
            {
                v.push_back({freq[i] ,(char)i});
            }
        }

        sort(v.begin(), v.end() ,greater<pair<int,char>>());

        string ans;

        for(auto a : v)
        {
            for(int i=0; i<a.first; i++)
            {
                ans+=a.second;
            }
        }


        return ans;
    }
};
