class Solution {
  public:
    vector<vector<int>> matToAdj(vector<vector<int>>& mat) {
        // code here
        int v=mat.size();
        vector<vector<int>>adj(v);
        
        for(int i=0;i<v;i++){
            for(int j=0;j<v;j++){
                if(mat[i][j]==1)
                adj[i].push_back(j);
            }
        }
        return adj;
    }
};