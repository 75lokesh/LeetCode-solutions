class Solution {
public:
    vector<string> assignUmbrella(vector<int>& rain) {
        int n = rain.size();
        vector<string> ans(n, "None");
        int Ac = 0;
        int Bc = 0;
        for (int i = 0; i < n; i++) {
            if ((i < n - 1) && (rain[i] == 1 && rain[i + 1] == 1)) {
                if (Ac > Bc) {
                    ans[i] = "Bob";
                    Bc++;
                } else {
                    ans[i] = "Alice";
                    Ac++;
                }
            }
            else if(rain[i]==1){
                ans[i]="Bob";
                Bc++;
            }
        }
        return ans;
    }
};