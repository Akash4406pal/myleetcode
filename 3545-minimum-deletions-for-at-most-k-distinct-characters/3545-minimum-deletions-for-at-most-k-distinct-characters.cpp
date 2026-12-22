class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char,int>mpp;
        int ans=0;
        for(char ch:s){
            mpp[ch]++;
        }
        vector<int>freq;
        for(auto x:mpp){
            freq.push_back(x.second);
        }
        if(freq.size()<k)return 0;
        sort(freq.begin(),freq.end());
        for(int i=0;i<freq.size()-k;i++)ans+=freq[i];
        return ans;
    }
};