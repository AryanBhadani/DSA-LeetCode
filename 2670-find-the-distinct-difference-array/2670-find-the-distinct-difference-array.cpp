class Solution {
public:
    vector<int> distinctDifferenceArray(vector<int>& nums) {
        int n=nums.size();
        vector<int>ans(n);
        for (int i =0; i<n; i++) {
            unordered_set<int>a,b;

            for (int j=0;j<=i;j++){
                a.insert(nums[j]);
            }

            for (int j =i+1;j<n;j++){
                b.insert(nums[j]);
            }

            ans[i]=a.size()-b.size();
        }

        return ans;
    }
};