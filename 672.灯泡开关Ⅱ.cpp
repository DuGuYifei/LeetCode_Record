class Solution
{
public:
    int flipLights(int n, int presses)
    {
        // 方案一
        // 每个灯泡受几个开关影响
        // 6 个为一组决定了这 6 个有几个状态就够了 ×
        // 6 个为一组实际上只有 4 种灯泡 √
        // 6k + 1: 1 3 4
        // 6k + 2 / 6: 1 2
        // 6k + 3 / 5: 1 3
        // 6k + 4: 1 2 4
        // unordered_set<int> seen;
        // for (int i = 0; i < 1 << 4; i++) {
        //     vector<int> pressArr(4);
        //     for (int j = 0; j < 4; j++) {
        //         pressArr[j] = (i >> j) & 1;
        //     }
        //     int sum = accumulate(pressArr.begin(), pressArr.end(), 0);
        //     if (sum % 2 == presses % 2 && sum <= presses) {
        //         int status = pressArr[0] ^ pressArr[2] ^ pressArr[3];
        //         if (n >= 2) {
        //             status |= (pressArr[0] ^ pressArr[1]) << 1;
        //         }
        //         if (n >= 3) {
        //             status |= (pressArr[0] ^ pressArr[2]) << 2;
        //         }
        //         if (n >= 4) {
        //             status |= (pressArr[0] ^ pressArr[1] ^ pressArr[3]) << 3;
        //         }
        //         seen.emplace(status);
        //     }
        // }
        // return seen.size();
        // 方案二
        // 因为操作顺序不影响结果，且开关1+开关2=开关3，开关1+开关3=开关2，开关2+开关3=开关1，还有相同两次操作等于没有操作，通过这种抵消方式，可以得到，当n大于等于3，presses大于等于3时，最终状态只有以下8种：初始状态，开关1，开关2，开关3，开关4，开关1+开关4，开关2+开关4，开关3+开关4。n小于3的情况也可以简单推算出来。
        if (presses > 2 && n > 2)
            return 8;
        if (n < 3)
            return 1 + (presses > 0) * n + (presses > 1 && n > 1);
        else
            return 1 + 3 * presses;
    }
};