class Solution {
public:
    void dfs(int i,unordered_map<int,vector<int>>&adj,vector<bool>&visited,long long &size){
        visited[i]=true;
        size++;
        for(int &v:adj[i]){
            if(!visited[v]){
                dfs(v,adj,visited,size);
            }
        }
    }
    long long countPairs(int n, vector<vector<int>>& edges) {
        unordered_map<int,vector<int>>adj;
        for(auto &it:edges){
            int u=it[0];
            int v=it[1];
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        vector<bool>visited(n,false);
        long long cap=n;
        long long result=0;
        for(int i=0;i<n;i++){
            if(!visited[i]){
                long long size=0;
                dfs(i,adj,visited,size);
                result+=(size)*(cap-size);
                cap-=size;
            }
        }
        return result;
    }
};