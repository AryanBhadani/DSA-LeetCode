class Solution {
public:
    int ans = 0;

    void countArrangement(int n, int pos, vector<int>& used) {
        if(pos>n){
            ans++;
            return;
        }

        for(int i=1;i<=n;i++) {
            if(used[i] ==0 && (i%pos==0 || pos%i ==0)) {
                used[i] = 1;
                countArrangement(n, pos+1,used);
                used[i] = 0;
            }
        }
    }

    int countArrangement(int n) {
        vector<int> used(n+1,0);
        countArrangement(n,1,used);
        return ans;
    }
};