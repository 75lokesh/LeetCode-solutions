
class Solution {
public:
    int countValidStrings(int n, int k) {
        int MOD = 1000000007;
        long long ans = 1;
        for(int i=0; i<k; i++){
            ans =(1LL*ans*26)%MOD;
        }
        for(int i=0; i<n-k; i++){
            ans=(1LL*ans*25%MOD)%MOD;
        }
        return ans;
    }
};