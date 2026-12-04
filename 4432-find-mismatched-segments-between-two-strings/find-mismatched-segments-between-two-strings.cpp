class Solution {
public:
    vector<vector<string>> findMismatchedSegments(string s1, string s2) {
        int n = s1.size();
        vector<vector<string>> ans;
        int index = 0;
        while(index<n){
            if(s1[index]!=s2[index]){
            string str1 = "";
            string str2 = "";
                while((index<n) && (s1[index]!=s2[index])){
                    str1+=s1[index];
                    str2+=s2[index];
                    index++;
                }
                ans.push_back({str1,str2});
            }
            else{
                index++;
            }
        }
        return ans;
    }
};