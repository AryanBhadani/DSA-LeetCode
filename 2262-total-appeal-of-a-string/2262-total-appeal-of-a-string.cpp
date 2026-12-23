class Solution {
public:
    long long appealSum(string s) {
        int last[26];
        long long ans=0;
        for(int i=0;i<26;i++){
            last[i]=-1;
        
        }
        for(int j=0;j<s.size();j++){
        int currentidx=s[j]-'a';
        ans+=(long long)(j-last[currentidx])*(s.size()-j);
        last[currentidx]=j;
        }
        
        return ans;
        
    }
};