class Solution {
public:
    double minimumAverage(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        double mini=INT_MAX;
        int minelement=0,maxelement=nums.size()-1;
        while(minelement<maxelement){
            double avg=(nums[minelement]+nums[maxelement])/2.0;
            mini=min(mini,avg);
            minelement++;
            maxelement--;
        }
        return mini;
    }
};