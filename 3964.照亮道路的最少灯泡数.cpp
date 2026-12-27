class Solution
{
public:
    int minLights(vector<int> &lights)
    {
        // int n = lights.size();
        // int ans = 0;
        // vector<int> lighting(n + 2);
        // for (int i = 0; i < n; i++) {
        //     for (int j = max(0, i - lights[i]); j <= min(n - 1, i + lights[i]); j++) {
        //         lighting[j] += lights[i];
        //     }
        // }
        // for (int i = 0; i < n; i++) {
        //     if (lighting[i] == 0) {
        //         ++ans;
        //         ++lighting[i];
        //         ++lighting[i + 1];
        //         ++lighting[i + 2];
        //     }
        // }
        // return ans;
        int n = lights.size();
        int ans = 0;
        vector<pair<int, int>> lighting;
        for (int i = 0; i < n; i++)
        {
            if (lights[i] > 0)
            {
                int size_of_lighting = lighting.size();
                int start = max(0, i - lights[i]);
                int end = min(n - 1, i + lights[i]);
                if (size_of_lighting == 0)
                {
                    lighting.emplace_back(start, end);
                }
                else
                {
                    for (int j = size_of_lighting - 1; j >= 0; j--)
                    {
                        if (lighting[j].second < start)
                        {
                            lighting.emplace_back(start, end);
                            break;
                        }
                        if (lighting[j].first < start)
                        {
                            lighting[j].second = max(end, lighting[j].second);
                            break;
                        }
                        end = max(end, lighting[j].second);
                        if (j != 0)
                        {
                            lighting.pop_back();
                        }
                        else
                        {
                            lighting[0].first = start;
                            lighting[0].second = end;
                        }
                    }
                }
            }
        }
        int nolights = 0;
        for (int i = 0; i < lighting.size(); i++)
        {
            if (nolights == lighting[i].first)
            {
                nolights = lighting[i].second + 1;
                continue;
            }
            ans += (lighting[i].first - nolights + 2) / 3;
            nolights = max(lighting[i].second, lighting[i].first - 1 + (3 - (lighting[i].first - nolights) % 3)) + 1;
        }
        if (n > nolights)
        {
            ans += (n - nolights + 2) / 3;
        }
        return ans;
    }
};

// class Solution {
// public:
//     int minLights(vector<int>& lights) {
//         const int n = static_cast<int>(lights.size());
//         vector<int> diff(n + 1, 0);

//         for (int i = 0; i < n; ++i) {
//             const int v = lights[i];
//             if (v > 0) {
//                 ++diff[max(0, i - v)];
//                 --diff[min(n, i + v + 1)];
//             }
//         }
//         ++diff[n];

//         int isLit = 0, len = 0;
//         int ans = 0;
//         for (int i = 0; i <= n; ++i) {
//             isLit += diff[i];

//             if (isLit > 0) {
//                 ans += (len + 2) / 3;
//                 len = 0;
//             } else {
//                 ++len;
//             }
//         }

//         return ans;
//     }
// };

// 作者：力扣官方题解
// 链接：https://leetcode.cn/problems/minimum-lights-to-illuminate-a-road/solutions/4068352/zhao-liang-dao-lu-de-zui-shao-deng-pao-s-5u1s/
// 来源：力扣（LeetCode）
// 著作权归作者所有。商业转载请联系作者获得授权，非商业转载请注明出处。