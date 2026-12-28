class Solution {
  public:
    bool isBipartite(vector<vector<int>> &adj) {
        // code here
        int v=adj.size();
        vector<int>color(v,-1);
        queue<int>q;
        for(int i=0;i<v;i++){
            if(color[i]!=-1)
            continue;
        q.push(i);
        color[i]=0;
        
        while(!q.empty()){
            int node=q.front();
            q.pop();
            
            for(int j=0;j<adj[node].size();j++){
                if(color[adj[node][j]]==-1){
                    color[adj[node][j]]=(color[node]+1)%2;
                    q.push(adj[node][j]);
                }
                else{
                    if(color[node]==color[adj[node][j]])
                    return 0;
                }
            }
        }
        }
        return 1;
    }
};