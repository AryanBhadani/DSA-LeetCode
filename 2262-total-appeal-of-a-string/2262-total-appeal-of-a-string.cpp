class Solution {
public:
    long long appealSum(string s) {
        unordered_map<char,int>last;
        long long ans=0;

        for(int i=0;i<s.size();i++) {
            char ch=s[i];
            int prev=-1;
            if(last.find(ch)!=last.end()) prev=last[ch];

            ans+=(long long)(i-prev)*(s.size()-i);
            last[ch]=i;
        }
        return ans;
    }
};