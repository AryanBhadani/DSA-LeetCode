class Solution {
public:
    int similarPairs(vector<string>& words) {
        int ans = 0;

        for(int i=0;i<words.size();i++) {
            for(int j=i+1;j<words.size();j++) {
                set<char> a(words[i].begin(),words[i].end());
                set<char> b(words[j].begin(),words[j].end());

                if(a==b){ 
                    ans++;
                }
            }
        }

        return ans;
    }
};