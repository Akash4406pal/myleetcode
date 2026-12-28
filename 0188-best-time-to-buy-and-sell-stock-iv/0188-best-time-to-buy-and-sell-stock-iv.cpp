class Solution {
public:
int f(int k,int i,int trns,int count,vector<int>&a,vector<vector<vector<int>>>&dp){
    if(i==a.size()||count==2*k)return 0;
    if(dp[i][trns][count]!=-1)return dp[i][trns][count];
    int ans1=f(k,i+1,trns,count,a,dp);
    int ans2=0;
    if(trns==0)ans2=-a[i]+f(k,i+1,1,count+1,a,dp);
    else ans2=a[i]+f(k,i+1,0,count+1,a,dp);
    return dp[i][trns][count]=max(ans1,ans2);
}
    int maxProfit(int k, vector<int>& prices) {
        vector<vector<vector<int>>>dp(prices.size()+1,vector<vector<int>>(2,vector<int>(2*k,-1)));
        return f(k,0,0,0,prices,dp);
    }
};