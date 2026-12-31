class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int n=edges.size()+2;
        vector<vector<int>>adjList(n);
        for(auto edge:edges){
            adjList[edge[0]].push_back(edge[1]);
            adjList[edge[1]].push_back(edge[0]);
        }
        for(int i=0;i<n;i++){
            if(adjList[i].size()==n-2)return i;
        }
        return -1;
    }
};