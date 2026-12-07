class Solution {
public:
    bool solve(int i, unordered_map<int,vector<int>>&adj,vector<int>zo){
        queue<int>qw;
        qw.push(i);
        zo[i]=1;
        while(!qw.empty()){
            int u=qw.front();
            qw.pop();
            for(int &val:adj[u]){
                if(zo[u]==zo[val])return false;
                if(zo[val]==-1){
                qw.push(val);
                zo[val]=1-zo[u];
                }
            }
        }
        return true;
    }
    bool possibleBipartition(int n, vector<vector<int>>& dislikes) {
        unordered_map<int,vector<int>>adj;
        for(vector<int>&vec:dislikes){
            int u=vec[0];
            int v=vec[1];
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        vector<int>zo(n+1,-1);
        for(int i=0;i<=n;i++){
            if(zo[i]!=-1)continue;
            if(solve(i,adj,zo)==false)return false;
        }
        return true;
    }
};