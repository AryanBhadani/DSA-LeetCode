class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int arr[101]={0};
        int b=bulbs.size();
        for(int i=0;i<b;i++){
            arr[bulbs[i]]^=1;
        }
        vector<int>ans;
        for(int i=1;i<101;i++){
            if(arr[i]==1){
                ans.push_back(i);
            }
        }
        return ans;
        
    }
};