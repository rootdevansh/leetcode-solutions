class Solution {
public:
    void dfs(unordered_map<string,vector<pair<string,double>>>&adj,string src,string dst,double &ans,double product,unordered_set<string>&visited){
        if(visited.find(src)!=visited.end()){
            return;
        }
        if(src==dst){
            ans=product;
            return;
        }
        visited.insert(src);
        for(auto &p:adj[src]){
            string v=p.first;
            double val=p.second;
            dfs(adj,v,dst,ans,product*val,visited);
        }
    }
    vector<double> calcEquation(vector<vector<string>>& equations, vector<double>& values, vector<vector<string>>& queries) {
        unordered_map<string,vector<pair<string,double>>>adj;
        for(int i=0;i<equations.size();i++){
            string u=equations[i][0];
            string v=equations[i][1];
            double val=values[i];
            adj[u].push_back({v,val});
            adj[v].push_back({u,1.0/val});
        }
        vector<double>result;
        for(auto &qr:queries){
            string src=qr[0];
            string dst=qr[1];
            if(adj.find(src)==adj.end()||adj.find(dst)==adj.end()){
                result.push_back(-1.0);
                continue;
            }
            double ans=-1.0;
            double prod=1;
            unordered_set<string>visited;
            dfs(adj,src,dst,ans,prod,visited);
            result.push_back(ans);
        }
        return result;
    }
};