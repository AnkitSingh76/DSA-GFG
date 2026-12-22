class Solution {
  public:
    vector<vector<int>> transpose(vector<vector<int>> &mat) {
        // code here
        int i,j,n=mat.size();
        vector<vector<int>> arr(n, vector<int>(n));
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                swap(arr[i][j],mat[j][i]);
            }
        }
        return arr;
    }
};