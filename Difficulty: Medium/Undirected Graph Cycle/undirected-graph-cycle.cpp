class Solution {
  public:
    bool cycle(int node, int parent, vector<vector<int>> &adjlist,
               vector<bool> &visited) {
      visited[node] = 1;
      for (int j = 0; j < adjlist[node].size(); j++) {
        if (parent == adjlist[node][j])
          continue;

        if (visited[adjlist[node][j]] == 1)
          return 1;

        if(cycle(adjlist[node][j], node, adjlist, visited))
        return 1;
      }
      return 0;
    }
    bool isCycle(vector<vector<int>> &adj) {
      // Code here
      int v = adj.size();
      int node = 0;
      vector<bool> visited(v, 0);

      for (int i = 0; i < v; i++) {
        if (!visited[i] && cycle(i, -1, adj, visited)) {
            return 1;
        }
      }
      return 0;
    }
};