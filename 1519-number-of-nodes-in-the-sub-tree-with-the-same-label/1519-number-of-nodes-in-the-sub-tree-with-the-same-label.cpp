class Solution {
public:
    void solve(vector<vector<int>>&adj,vector<int>&result, string &labels,vector<int>&count,int curr,int prt){
        char mylabel=labels[curr];
        int count_before=count[mylabel-'a'];
        count[mylabel-'a']+=1;
        for(int &v:adj[curr]){
            if(v==prt)continue;
            solve(adj,result,labels,count,v,curr);
        }
        int count_after=count[mylabel-'a'];
        result[curr]=count_after-count_before;
    }
    vector<int> countSubTrees(int n, vector<vector<int>>& edges, string labels) {
        vector<vector<int>>adj(n);
        for(auto &it:edges){
            int u=it[0];
            int v=it[1];
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        vector<int>result(n,0);
        vector<int>count(26,0);

        solve(adj,result,labels,count,0,-1);
        return result;
    }
};