class Solution {
public:
    int maxRepeating(string sequence, string word) {
        long long hash1 = 0;
        int n = word.size();
        long long MOD = 1e9 + 7;
        long long power = 1;

        for (int i = 0; i < n; i++) {
            hash1 = (hash1 + power * (word[i] - 'a' + 1)) % MOD;
            power = (power * 31) % MOD;
        }
        int m = sequence.size();
        vector<int> ans(m, 0);
        int temp = 0;
        int res = 0;
        while (temp < m) {
            if (m - temp >= n) {
                if (word[0] == sequence[temp]) {
                    int index = temp;
                    long long hash2 = 0;
                    long long power = 1;

                    while (index < temp + n) {
                        hash2 =
                            (hash2 + power * (sequence[index] - 'a' + 1)) % MOD;
                        power = (power * 31) % MOD;
                        index++;
                    }
                    if (hash2 == hash1) {
                        if (temp - n >= 0 && ans[temp - n] != 0) {
                            ans[temp] = 1 + ans[temp - n];

                        } else {
                            ans[temp] = 1;
                        }
                        res = max(res, ans[temp]);
                    }
                }
                temp++;

            } else {
                break;
            }
        }
        return res;
    }
};