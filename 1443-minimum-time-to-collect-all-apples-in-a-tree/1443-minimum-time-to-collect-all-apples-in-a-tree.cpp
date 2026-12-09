class Solution {
public:
    int solve(unordered_map<int,vector<int>>&adj,int curr,int prt,vector<bool>& hasApple){
        int time=0;
        for(auto &child:adj[curr]){
            if(child==prt)continue;
            int childgottime=solve(adj,child,curr,hasApple);
            if(childgottime>0||hasApple[child]==true){
                 time+=childgottime+2;
            }
        }
        return time;
    }
    int minTime(int n, vector<vector<int>>& edges, vector<bool>& hasApple) {
        unordered_map<int,vector<int>>adj;
        for(auto &it:edges){
            int u=it[0];
            int v=it[1];
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        return solve(adj,0,-1,hasApple);
    }
};