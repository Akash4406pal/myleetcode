class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int>b(101,0);
        vector<int>ans;
        for(int i:bulbs){
            if(b[i]==0)b[i]=1;
            else b[i]=0;
        }
        for(int i=0;i<101;i++){
            if(b[i]==1)ans.push_back(i);
        }
        sort(ans.begin(),ans.end());
        return ans;
    }
};