class Solution {
public:
    int dp[1000][1000];
    int f(int i,int j,string &s){
        if(i>j)return 0;
        if(i==j)return 1;
        if(dp[i][j]!=-1)return dp[i][j];
        int ans;
        if(s[i]==s[j])ans=2+f(i+1,j-1,s);
        else{
            int ans1=f(i+1,j,s);
            int ans2=f(i,j-1,s);
            ans=max(ans1,ans2);
        }
        return dp[i][j]=ans;
    }
    int longestPalindromeSubseq(string s) {
        memset(dp,-1,sizeof dp);
        return f(0,s.size()-1,s);
    }
};