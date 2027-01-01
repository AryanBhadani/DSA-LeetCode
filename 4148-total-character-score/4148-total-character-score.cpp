class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        int freq[26] = {0};

        for(int i=0;i<word.size();i++)
            freq[word[i]-'a']++;

        int ans=0;

        for(int i=0;i<chars.size();i++) {
            int x=chars[i]-'a';
            if(freq[x] <= limits[i])
                ans+=freq[x];
            else
                ans+=limits[i];
        }

        return ans;
    }
};