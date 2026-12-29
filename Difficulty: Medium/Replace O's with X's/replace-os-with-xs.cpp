class Solution {
  public:
  
    int row[4]={-1,1,0,0};
    int col[4]={0,0,-1,1};
    int r;
    int c;
    
    bool valid(int i, int j){
        return i>=0 && i<r && j>=0 && j<c;
    }
    void fill(vector<vector<char>>& grid) {
        // Code here
        r=grid.size();
        c=grid[0].size();
        
        queue<pair<int,int>>q;
        
        for(int j=0;j<c;j++){
            if(grid[0][j]=='O'){             //first row 
                q.push(make_pair(0,j));
                grid[0][j]='T';
            }
        }
        
        for(int i=1;i<r;i++){
            if(grid[i][0]=='O'){             //first col
                q.push(make_pair(i,0));
                grid[i][0]='T';
            }
        }
        
        for(int j=1;j<c;j++){
            if(grid[r-1][j]=='O'){             //last row 
                q.push(make_pair(r-1,j));
                grid[r-1][j]='T';
            }
        }
        
        for(int i=1;i<r-1;i++){
            if(grid[i][c-1]=='O'){             //last col 
                q.push(make_pair(i,c-1));
                grid[i][c-1]='T';
            }
        }
        
        
        while(!q.empty()){
            int i=q.front().first;
            int j=q.front().second;
            q.pop();

            for(int k=0;k<4;k++){
                if(valid(i+row[k], j+col[k])&&grid[i+row[k]][j+col[k]]=='O'){
                    grid[i+row[k]][j+col[k]]='T';
                    q.push(make_pair(i+row[k],j+col[k]));
                }
            }
        }
        
        for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
        if(grid[i][j]=='O')
             grid[i][j]='X';
        
        else if(grid[i][j]=='T')
             grid[i][j]='O';
    }
        }
    }
};