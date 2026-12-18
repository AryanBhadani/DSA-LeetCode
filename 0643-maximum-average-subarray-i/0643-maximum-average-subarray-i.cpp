class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        int sum=0;
        for(int i=0;i<k;i++){
            sum+=nums[i];
        }
        int maxi=sum;
        int n=nums.size();
        for(int i=k;i<n;i++){
            sum+=nums[i]-nums[i-k];
            maxi=max(maxi,sum);
        }
        double ans=maxi;
        return ans/k;
    }
};