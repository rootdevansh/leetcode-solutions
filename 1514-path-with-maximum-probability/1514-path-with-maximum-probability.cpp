class Solution {
public:
    double maxProbability(int n, vector<vector<int>>& edges, vector<double>& succProb, int start, int end) {
        unordered_map<int,vector<pair<double,int>>>adj;
        priority_queue<pair<double,int>>pq;
        vector<double>result(n,0);
        for(int i=0;i<edges.size();i++){
            int u=edges[i][0];
            int v=edges[i][1];

            double prob=succProb[i];
            adj[u].push_back({prob,v});
            adj[v].push_back({prob,u});
        }
        result[start]=1.0;
        pq.push({1.0,start});

        while(!pq.empty()){
            double currprob=pq.top().first;
            int currnode=pq.top().second;
            pq.pop();
            for(auto &temp:adj[currnode]){
                double tprob=temp.first;
                int tnode=temp.second;
                
                if(result[tnode]<tprob*currprob){
                    result[tnode]=tprob*currprob;
                    pq.push({result[tnode],tnode});
                }
            }
        }
        return result[end];


    }
};