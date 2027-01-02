class Solution {
public:
    int longestValidSubarray(vector<int>& nums) {
        int n = nums.size();
        int ans = 0;
        for(int i=0;i<n;i++) {
            unordered_set<int> s;
            long long sum =0;
            
            for(int j=i;j<n;j++) {
                sum +=nums[j];
                s.insert(nums[j]);
                
                
                int len = j-i+1;
                if(sum%len==0) {
                    int avg = sum/len;
                    if(s.find(avg)==s.end()) {
                        ans  = max(ans,len);
                    }
                }
            }
        }
        
        return ans;
    }
};