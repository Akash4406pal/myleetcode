class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size(),ans=INT_MAX,currDiff=INT_MAX;
        long long rightSum=0,leftSum=0;
        for(int i=0;i<n;i++){
            rightSum+=nums[i];
        }
        for(int i=0;i<n;i++){
            leftSum+=nums[i];
            rightSum-=nums[i];
            int rightAvg=n-i-1!=0?rightSum/(n-i-1):0; 
            int avgDiff=abs((leftSum/(i+1))-rightAvg);
            if(avgDiff<currDiff){
                ans=i;
                currDiff=avgDiff;
            }
        }
        return ans;
    }
};