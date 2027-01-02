class Solution {
public:
    int secondHighest(string s) {
        int max =-1,second=-1;

        for(int i=0; i<s.size(); i++) {
            if(isdigit(s[i])) {
                int num=s[i]-'0';

                if(num>max) {
                    second = max;
                    max=num;
                }
                else if(num < max && num > second)
                    second = num;
            }
        }
        return second;
        
    }
};