class Solution {
public:
    int minRange(int a, int b, int c) {
        int mx = max(a,max(b,c));
        int mn = min(a,min(b,c));
        int ans = INT_MAX;
        ans = min(ans, mx-mn);
        vector<int> temp;
        temp.push_back(a);
        temp.push_back(b);
        temp.push_back(c);
        sort(temp.begin(),temp.end());
        return min(ans,temp[1]);
    }
};