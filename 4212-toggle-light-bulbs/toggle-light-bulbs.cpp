class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) 
    {
       
        vector<int> ans;

        map<int, int> freq;
        
        for(int i=0; i<bulbs.size(); i++)
        {  
            freq[bulbs[i]]++;
        }

        for(auto& pair : freq)
        {
            int n =  pair.second;

            if(n%2!=0)
            {
                ans.push_back(pair.first);
            }
        }

       

        return ans;
    }

};