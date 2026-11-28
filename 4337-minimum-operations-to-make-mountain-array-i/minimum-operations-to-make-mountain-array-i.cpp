// class Solution {
// public:
//     int minOperations(vector<int>& nums) {
//         int n = nums.size();
//         if (n == 1 || n == 2) {
//             return -1;
//         }
//         // vector<int> pref(n, -1);
//         // vector<int> suff(n, -1);
//         // for (int i = 1; i < n; i++) {
//         //     pref[i] = max(pref[i - 1], nums[i - 1]);
//         // }
//         // for (int i = n - 2; i >= 0; i--) {
//         //     suff[i] = max(suff[i + 1], nums[i + 1]);
//         // }
//         int ans = INT_MAX;
//         for (int i = 1; i < n - 1; i++) {
//             int left = 0;
//             int leftsum = 0;
//             vector<int> temp = nums;
//             while (left < i) {
//                 if (temp[left] >= temp[left + 1]) {
//                     leftsum += (temp[left] - temp[left + 1] + 1);
//                     temp[left + 1] += (temp[left] - temp[left + 1] + 1);
//                 }
//                 left++;
//             }
//             int right = n - 1;
//             int rightsum = 0;
//             while (right > i) {
//                 if (temp[right] >= temp[right - 1]) {
//                     rightsum += (temp[right] - temp[right - 1] + 1);
//                     temp[right-1] += temp[right] - temp[right - 1] + 1;
//                 }
//                 right--;
//             }
//             ans = min(ans, leftsum + rightsum);
//         }
//         return ans;
//     }
// };
class Solution {
public:
    int minOperations(vector<int>& nums) {
        int n = nums.size();

        if (n < 3) return -1;

        int H = *max_element(nums.begin(), nums.end()) + n;
        int INF = 1e9;

        vector<vector<int>> left(n, vector<int>(H + 1, INF));
        vector<vector<int>> right(n, vector<int>(H + 1, INF));

        // Base cases
        for (int h = 1; h <= H; h++) {
            left[0][h] = abs(nums[0] - h);
            right[n - 1][h] = abs(nums[n - 1] - h);
        }

        // Strictly increasing from left
        for (int i = 1; i < n; i++) {
            int mini = INF;

            for (int h = 1; h <= H; h++) {
                mini = min(mini, left[i - 1][h - 1]);

                left[i][h] = mini + abs(nums[i] - h);
            }
        }

        // Strictly increasing from right
        for (int i = n - 2; i >= 0; i--) {
            int mini = INF;

            for (int h = 1; h <= H; h++) {
                mini = min(mini, right[i + 1][h - 1]);

                right[i][h] = mini + abs(nums[i] - h);
            }
        }

        int ans = INF;

        // Try every peak index and height
        for (int i = 1; i < n - 1; i++) {
            for (int h = 1; h <= H; h++) {
                ans = min(ans, left[i][h] + right[i][h]
                               - abs(nums[i] - h));
            }
        }

        return ans;
    }
};