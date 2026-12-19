class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string ans="";
        int w=words.size();
        for(int i=0;i<w;i++){
            ans+=words[i];

            if(ans==s){
                return true;
            }
            else if(ans.size()>s.size()){ 
                return false;
            }
        }
        return false;

        
    }
};