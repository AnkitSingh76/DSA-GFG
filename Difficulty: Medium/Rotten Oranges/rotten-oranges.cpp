class Solution {
  public:
  
    int row[4]={-1,1,0,0};
    int col[4]={0,0,-1,1};
    int r;
    int c;
    
    bool valid(int i, int j){
        return i>=0 && i<r && j>=0 && j<c;
    }
    int orangesRot(vector<vector<int>>& mat) {
        // code here
        r=mat.size();
        c=mat[0].size();
        
        queue<pair<int,int>>q;
        for(int i=0;i<r;i++)
        for(int j=0;j<c;j++)
        if(mat[i][j]==2)
        q.push(make_pair(i,j));
        
        int timer=0;
        while(!q.empty()){
            timer++;
            int curr_org=q.size();
            while(curr_org--){
                int i=q.front().first;
                int j=q.front().second;
                q.pop();
                
                for(int k=0;k<4;k++){
                    if(valid(i+row[k],j+col[k]) && mat[i+row[k]][j+col[k]]==1){
                    mat[i+row[k]][j+col[k]]=2;
                    q.push(make_pair(i+row[k],j+col[k]));
                    }
                }
            }
        }
        for(int i=0;i<r;i++)
        for(int j=0;j<c;j++)
        if(mat[i][j]==1)
        return -1;
        
        return max(0,timer-1);
    }
};