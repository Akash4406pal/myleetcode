class Solution {
public:
    int dp[500][500];
    int f(int i,int j,string &s){
        if(i>=j)return 0;
        int ans;
        if(dp[i][j]!=-1)return dp[i][j];
        if(s[i]==s[j])ans=f(i+1,j-1,s);
        else{
            int ans1=f(i,j-1,s);
            int ans2=f(i+1,j,s);
            ans=1+min(ans1,ans2);
        }
        return dp[i][j]=ans;
    }
    int minInsertions(string s) {
        memset(dp,-1,sizeof dp);
        return f(0,s.size()-1,s);
    }
};