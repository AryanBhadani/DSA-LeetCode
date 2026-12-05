class Solution {
public:
    int minOperations(vector<int>& nums) {
        int n = nums.size();
        int ans = 0;

        for(int i =n-2;i>=0;i--) {
            if(nums[i] > nums[i+1]) {
                int x = nums[i];

                for(int j=2;j*j<=x;j++) {
                    if(x % j == 0) {
                        nums[i] = j;
                        break;
                    }
                }

                if(nums[i]>nums[i+1]){
                    return -1;
                }
                ans++;
            }
        }
        return ans;
    }
};