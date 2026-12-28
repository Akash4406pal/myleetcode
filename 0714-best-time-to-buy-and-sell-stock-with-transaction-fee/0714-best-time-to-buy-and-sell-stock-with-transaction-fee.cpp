class Solution {
public:
int f(int i,int trns,int fee,vector<int>&a,vector<vector<int>>&dp){
    if(i==a.size())return 0;
    if(dp[i][trns]!=-1)return dp[i][trns];
    int ans1=f(i+1,trns,fee,a,dp);
    int ans2=0;
    if(trns==0)ans2=-a[i]-fee+f(i+1,1,fee,a,dp);
    else ans2=a[i]+f(i+1,0,fee,a,dp);
    return dp[i][trns]=max(ans1,ans2);
}
    int maxProfit(vector<int>& prices, int fee) {
        vector<vector<int>>dp(prices.size()+1,vector<int>(2,-1));
        return f(0,0,fee,prices,dp);
    }
};