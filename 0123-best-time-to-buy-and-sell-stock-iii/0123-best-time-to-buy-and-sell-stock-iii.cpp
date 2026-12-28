class Solution {
public:
int f(int i,int trns,int count,vector<int>&a,vector<vector<vector<int>>>&dp){
    if(i==a.size()||count==4)return 0;
    if(dp[i][trns][count]!=-1)return dp[i][trns][count];
    int ans1=f(i+1,trns,count,a,dp);
    int ans2=0;
    if(trns==0)ans2=-a[i]+f(i+1,1,count+1,a,dp);
    else ans2=a[i]+f(i+1,0,count+1,a,dp);
    return dp[i][trns][count]=max(ans1,ans2);
}
    int maxProfit(vector<int>& prices) {
        vector<vector<vector<int>>>dp(prices.size()+1,vector<vector<int>>(2,vector<int>(4,-1)));
        return f(0,0,0,prices,dp);
    }
};