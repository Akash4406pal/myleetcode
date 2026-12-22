class Solution {
public:
    struct comp{
        bool operator()(pair<char,int>a,pair<char,int>b){
            return a.second>b.second;
        }
    };
    int minDeletion(string s, int k) {
        unordered_map<char,int>mpp;
        int ans=0;
        for(char ch:s){
            mpp[ch]++;
        }
        priority_queue<pair<char,int>,vector<pair<char,int>>,comp>pq;
        for(auto x:mpp){
            pq.push({x.first,x.second});
        }
        while(pq.size()>k){
            int freq=pq.top().second;
            pq.pop();
            ans+=freq;
        }
        return ans;
    }
};