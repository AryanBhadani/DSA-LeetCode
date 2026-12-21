class Solution {
public:
    int maxCount(vector<int>& banned, int n, int maxSum) {
        sort(banned.begin(),banned.end());
        int sum=0, cnt=0;
        for(int i=1;i<=n;i++){
            if(binary_search(banned.begin(),banned.end(),i)){
                continue;
            }
            if(sum+i>maxSum){
                break;
            }
            sum+=i;
            cnt++;

        }
        return cnt;
        
    }
};