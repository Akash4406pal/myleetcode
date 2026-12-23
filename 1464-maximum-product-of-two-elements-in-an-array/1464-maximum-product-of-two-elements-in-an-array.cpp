class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int n=nums.size(),ans=INT_MIN;
        for(int i=0;i<n;i++){
            for(int j=i+1;j<n;j++){
                int mul=(nums[i]-1)*(nums[j]-1);
                ans=max(ans,mul);
            }
        }
        return ans;
    }
};