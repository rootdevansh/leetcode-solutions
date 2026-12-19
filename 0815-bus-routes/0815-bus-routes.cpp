class Solution {
public:
    int numBusesToDestination(vector<vector<int>>& routes, int source, int target) {
        if(source==target)return 0;
        unordered_map<int,vector<int>>adj;
        for(int route=0;route<routes.size();route++){
            for(int &st:routes[route]){
                adj[st].push_back(route);
            }
        }
        vector<int>visited(501,false);
        queue<int>qw;
        int buscount=1;
        for(int &route:adj[source]){
            qw.push(route);
            visited[route]=true;
        }
        while(!qw.empty()){
            int size=qw.size();
            while(size--){
                int route=qw.front();
                qw.pop();
                for(int &stop:routes[route]){
                    if(stop==target)return buscount;
                    for(int &node:adj[stop]){
                    if(!visited[node]){
                        qw.push(node);
                        visited[node]=true;
                    }
                }
                }
                
                
            }
            buscount++;
        }
        return -1;
    }
};