class Solution
{
public:
    vector<int> toggleLightBulbs(vector<int> &bulbs)
    {
        vector<int> ans;
        bool status[101]{};
        for (int i = 0; i < bulbs.size(); i++)
        {
            status[bulbs[i]] = !status[bulbs[i]];
        }
        for (int i = 1; i < 101; i++)
        {
            if (status[i])
            {
                ans.emplace_back(i);
            }
        }
        return ans;
    }
};