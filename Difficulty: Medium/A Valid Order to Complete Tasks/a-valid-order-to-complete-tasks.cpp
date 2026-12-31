class Solution {
  public:
    vector<int> findOrder(int n, vector<vector<int>> &pre) {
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
                vector<int>ans;

                while(!q.empty()){
                    int node=q.front();
                    q.pop();
                    ans.push_back(node);

                    for(int j=0;j<adj[node].size();j++){
                        InDeg[adj[node][j]]--;
                        if(!InDeg[adj[node][j]])
                        q.push(adj[node][j]);
                    }
                }
                vector<int>temp;
                return ans.size()==n?ans:temp;

            }
        };
    