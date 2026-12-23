// class Solution {
// public:
//     int bulbSwitch(int n) {
//         int count = 0;
//         for (int i = 1; i <= n; i++) {
//             bool light = false;
//             for (int j = 1; j <= n; j++) {
//                 if (!(i % j)) {
//                     light = !light;
//                 }
//             }
//             if (light) {
//                 count++;
//             }
//         }
//         return count;
//     }
// };
class Solution
{
public:
    int bulbSwitch(int n)
    {
        return sqrt(n + 0.5);
    }
};