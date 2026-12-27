class Solution {
  public:
    bool cycle(int node, vector<vector<int>> &adj, vector<bool> &path,
               vector<bool> &visited) {
      visited[node] = 1;
      path[node] = 1;

      for (int j = 0; j < adj[node].size(); j++) {
        if (path[adj[node][j]])
          return 1;

        else {
          if (visited[adj[node][j]])
            continue;

          if (cycle(adj[node][j], adj, path, visited))
            return 1;
        }
      }
      path[node] = 0;
      return 0;
    }
    bool isCyclic(vector<vector<int>> &adj) {
      // code here
      int v = adj.size();
      int node = 0;
      vector<bool> path(v, 0);
      vector<bool> visited(v, 0);
      
      for(int i=0;i<v;i++){
      if(!visited[i] && cycle(i, adj, path, visited))
      return 1;
      }
      return 0;
    }
};