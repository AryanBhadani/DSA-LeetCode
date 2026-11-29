class Solution {
public:
    int duplicateNumbersXOR(vector<int>& nums) {
        unordered_map<int,int>mp;
        int n=nums.size();
        for(int i=0;i<n;i++){
            mp[nums[i]]++;
        }
        int ans=0;
        for(int i=0;i<n;i++){
            if(mp[nums[i]]==2){
                ans^=nums[i];
                mp[nums[i]]=0;
            }
        }
        return ans;
        
    }
};