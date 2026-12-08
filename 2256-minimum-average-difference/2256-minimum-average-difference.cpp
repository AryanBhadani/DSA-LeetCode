class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        long long total = 0, left = 0;

        for(int i = 0; i<n;i++) {
            total += nums[i];
        }

        long long ans = LLONG_MAX;
        int idx = 0;

        for(int i = 0;i<n;i++) {
            left +=nums[i];

            long long right =total-left;

            long long a = left/(i + 1);
            long long b = 0;

            if(i != n - 1)
                b =right/(n-i-1);

            long long diff = abs(a-b);

            if(diff<ans) {
                ans=diff;
                idx=i;
            }
        }

        return idx;
    }
};