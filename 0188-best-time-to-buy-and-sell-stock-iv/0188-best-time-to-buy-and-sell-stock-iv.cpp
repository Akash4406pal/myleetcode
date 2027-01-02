class Solution {
public:
    int maxProfit(int k, vector<int>& prices) {
    vector<vector<vector<int>>>dp(prices.size()+1,vector<vector<int>>(2,vector<int>(2*k+1,-1)));
        for(int i=prices.size();i>=0;i--){
            for(int j=2*k;j>=0;j--){
                for(int x=1;x>=0;x--){
                        if(i==prices.size()|| j==2*k){
                            dp[i][x][j]=0;
                            continue;
                        };
                        int ans1=dp[i+1][x][j];
                        int ans2=0;
                        if(x==0)ans2=-prices[i]+dp[i+1][1][j+1];
                        else ans2=prices[i]+dp[i+1][0][j+1];
                        dp[i][x][j]=max(ans1,ans2);
                }
            }
        }
        return dp[0][0][0];
    }
};