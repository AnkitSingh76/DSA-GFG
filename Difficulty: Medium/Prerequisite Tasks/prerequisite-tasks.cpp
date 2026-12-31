class Solution {
  public:
    bool prerequisiteTasks(int n, vector<vector<int>>& pre) {
        // code here
        int p=pre.size();
        vector<int>InDeg(n,0);
        vector<int>adj[n];
        for(int i=0;i<p;i++){
            adj[pre[i][1]].push_back(pre[i][0]);
            InDeg[pre[i][0]]++;
        }
        queue<int>q;
        for(int i=0;i<n;i++)
        if(!InDeg[i])
        q.push(i);
        int count=0;
        
        while(!q.empty()){
            int node=q.front();
            q.pop();
            count++;
            
            for(int j=0;j<adj[node].size();j++){
                InDeg[adj[node][j]]--;
                if(!InDeg[adj[node][j]])
                q.push(adj[node][j]);
            }
        }
        return count==n;
        
    }
};