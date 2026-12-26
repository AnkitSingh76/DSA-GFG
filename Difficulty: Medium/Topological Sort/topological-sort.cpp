class Solution {
  public:
  
    void dfs(int node,vector<vector<int>>&adj,vector<bool>&visited,stack<int>&s){
        visited[node]=1;
        
        for(int j=0;j<adj[node].size();j++){
            if(!visited[adj[node][j]])
            dfs(adj[node][j],adj,visited,s);
            
        }
        s.push(node);
    }
    vector<int> topoSort(vector<vector<int>>& adj) {
        // code here
        int v=adj.size();
        vector<int>ans;
        vector<bool>visited(v,0);
        stack<int>s;
        for(int i=0;i<v;i++){
            if(!visited[i])
            dfs(i,adj,visited,s);
        }
        while(!s.empty()){
            ans.push_back(s.top());
            s.pop();
        }
        return ans;
        
    }
};