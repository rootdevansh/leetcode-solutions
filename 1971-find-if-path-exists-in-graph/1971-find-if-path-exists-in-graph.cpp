class Solution {
public:
    bool check(int s,int d, unordered_map<int,vector<int>>&mp, vector<bool>&visited){
        if(s==d)return true;
        if(visited[s]==true)return false;
        visited[s]=true;
        for(auto &val:mp[s]){
           if(check(val,d,mp,visited)==true)return true;
        }
        return false;
    }
    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {
        unordered_map<int,vector<int>>mp;
        for(auto &edge:edges){
            int u=edge[0];
            int v=edge[1];
            mp[u].push_back(v);
            mp[v].push_back(u);
        }
        vector<bool>visited(n,false);
        return check(source,destination,mp,visited);
        
    }
};