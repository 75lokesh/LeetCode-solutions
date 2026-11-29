class Solution {
public:
    int findMirrorException(vector<int>& nums) {
        unordered_map<int,int> m;
        for(int it : nums){
            m[it]++;
        }
        for(auto num : m){
            int temp = num.first;
            string str = to_string(temp);
            reverse(str.begin(),str.end());
            temp = stoi(str);
            if(m.find(temp)==m.end()){
                return num.first;
            }
        }
        return -1;
    }
};