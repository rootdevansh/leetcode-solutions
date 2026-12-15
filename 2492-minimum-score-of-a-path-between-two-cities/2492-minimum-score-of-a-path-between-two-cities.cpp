class Solution {
public:
    void solve(int curr,unordered_map<int,vector<pair<int,int>>>&adj,vector<bool>&visited,int &result){
        visited[curr]=true;
        for(auto &it:adj[curr]){
            int dist=it.second;
            int v=it.first;
            result=min(result,dist);
            if(!visited[v]){
                solve(v,adj,visited,result);
            }
        }
    }
    int minScore(int n, vector<vector<int>>& roads) {
        unordered_map<int,vector<pair<int,int>>>adj;
        for(auto &it:roads){
            int u=it[0];
            int v=it[1];
            int j=it[2];
            adj[u].push_back({v,j});
            adj[v].push_back({u,j});
        }
        vector<bool>visited(n,false);
        int result=INT_MAX;
        solve(1,adj,visited,result);

        return result;
    }
};