class Solution {
public:
    string reversePrefix(string word, char ch) {
        string s="";
        int p=word.find(ch);
        if(p!=-1){
            int left=0,right=p;
            while(left<right){
                swap(word[left], word[right]);
                    left++;
                    right--;
        
            }

        }
        return word;

        
    }
};