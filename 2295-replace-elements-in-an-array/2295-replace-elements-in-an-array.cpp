class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        map<int,int>mp;

        for(int i=0;i<nums.size();i++) {
            mp[nums[i]]=i;
        }

        for(int i=0;i<operations.size();i++) {
            int oldnumber =operations[i][0];
            int newnumber =operations[i][1];

            int idx =mp[oldnumber];

            nums[idx] =newnumber;

            mp.erase(oldnumber);
            mp[newnumber]=idx;
        }

        return nums;
    }
};