class Solution {
public:
    int maximumSwap(int num) {
        string s=to_string(num);
        int idx=-1, left =-1, right =-1;
        int n=s.size();
        for(int i=n-1;i>=0;i--){
            if(idx==-1||s[i]>s[idx])
            idx=i;
            else if(s[i]<s[idx]){
                left=i;
                right=idx;
            }
            

        }
        if(left!=-1){
            swap(s[left],s[right]);
        }
        return stoi(s);
    }
};