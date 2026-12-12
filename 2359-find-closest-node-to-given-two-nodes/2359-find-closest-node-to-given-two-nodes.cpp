class Solution {
public:
    void dfs( vector<int>&dist,vector<bool>&visit,vector<int>& edges,int node){
        visit[node]=true;
        int v=edges[node];
        if(v!=-1&&!visit[v]){
            visit[v]=true;
            dist[v]=1+dist[node];
            dfs(dist,visit,edges,v);
        }
        
        
    }
    int n;
    int closestMeetingNode(vector<int>& edges, int node1, int node2) {
        n=edges.size();
        vector<int>dist1(n,INT_MAX);
        vector<int>dist2(n,INT_MAX);
        vector<bool>visit1(n,false);
        vector<bool>visit2(n,false);
        dist1[node1]=0;
        dist2[node2]=0;
        dfs(dist1,visit1,edges,node1);
        dfs(dist2,visit2,edges,node2);

        int ans=-1;
        int minnode=INT_MAX;
        for(int i=0;i<edges.size();i++){
            int maxedge=max(dist1[i],dist2[i]);
            if(minnode>maxedge){
                ans=i;
                minnode=maxedge;
            }
        }
        return ans;
    }
};