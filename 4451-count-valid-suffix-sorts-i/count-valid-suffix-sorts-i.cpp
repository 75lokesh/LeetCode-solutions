class Solution {
public:
    int countSuffix(vector<int>& nums, vector<int>& target) {
        unordered_map<int, int> m1;
        unordered_map<int, int> m2;
        
        int n = nums.size();
        vector<int> temp(n,0);
        if(n==0){
            return 1;
        }
        if(nums[0]==target[0]){
            temp[0]=1;
        }
        for(int i=1; i<n; i++){
            if(temp[i-1]==0){
                temp[i]=0;
                break;
            }
            else if(nums[i]==target[i]){
                temp[i]=1;
            }
        }
        int ans = 0;
        if (nums[n - 1] == target[n - 1] && ((n-1==0 || temp[n-2]==1))) {
            ans++;
        } else if(nums[n-1]!=target[n-1]){
            m1[nums[n - 1]]++;
            m2[target[n - 1]]++;
        }
        if(n==1){
            return ans;
        }
        for (int i = n - 2; i >= 0; i--) {

            if (target[i + 1] <= target[i]) {
                if ((m1.find(target[i]) != m1.end()) ||
                    (m2.find(nums[i]) != m2.end())) {
                    if(m1.find(target[i]) != m1.end()){
                      m1[target[i]]--;  
                    }
                    else{
                        m2[target[i]]++; 
                    }
                    if(m2.find(nums[i]) != m2.end()){
                      m2[nums[i]]--;  
                    }
                    else{
                       m1[nums[i]]++;  
                    }
                    if (m1[target[i]] == 0) {
                        m1.erase(target[i]);
                    }
                    if (m2[nums[i]] == 0) {
                        m2.erase(nums[i]);
                    }
                    if(m1.size() == 0 &&
                     m2.size() == 0 && (i==0 || temp[i-1]==1)){
                        ans++;
                     }
                }
                else if (((nums[i] == target[i]) && (m1.size() == 0) &&
                     (m2.size() == 0) && ((i==0 || temp[i-1]==1)))) {
                    ans++;
                } else if(nums[i] == target[i]) {
                    
                }
                else{
                    m1[nums[i]]++;
                    m2[target[i]]++;
                }
            }
           else {
                break;
            }
        }
        return ans;
    }
};