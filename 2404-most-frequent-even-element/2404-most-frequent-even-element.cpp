class Solution {
public:
    int mostFrequentEven(vector<int>& nums) {
        int n=nums.size();
        int ans=-1, maxfreq=0;
        sort(nums.begin(),nums.end());
        for(int i=0;i<n;i++){
            if(nums[i]%2==0){
                int cnt=1;
                for(int j=i+1;j<n;j++){
                    if(nums[i]==nums[j])
                        cnt++;
                    }
                    if(maxfreq<cnt) {
                        maxfreq=cnt;
                    ans = nums[i];
                }
            }
        }
        return ans;
    }
};