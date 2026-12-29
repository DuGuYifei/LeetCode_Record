class Solution
{
public:
    string kthDistinct(vector<string> &arr, int k)
    {
        unordered_map<string, int> dict;
        for (auto &s : arr)
        {
            dict[s]++;
        }
        for (auto &s : arr)
        {
            if (dict[s] == 1)
            {
                k--;
                if (k == 0)
                {
                    return s;
                }
            }
        }
        return "";
    }
};