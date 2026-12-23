class Solution {
  public:
    vector<vector<int>> adjToMat(vector<vector<int>>& adj) {
        // code here
        int n=adj.size();
    vector<vector<int>>mat(n,vector<int>(n,0));
    
    for(int i=0;i<n;i++){
        for(int k=0;k<adj[i].size();k++){
            int j=adj[i][k];
            mat[i][j]=1;
        }
    }
    return mat;
    }
};