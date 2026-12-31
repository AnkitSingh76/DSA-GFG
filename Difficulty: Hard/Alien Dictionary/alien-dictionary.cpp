class Solution {
  public:
    string findOrder(vector<string> &words) {
      // code here
      int n = words.size();
      vector<int> adj[26];
      vector<int> InDeg(26,0);
      vector<bool> present(26,false);
      int total = 0;

      for (int i = 0; i < n; i++)
        for (char ch : words[i])
          if (!present[ch-'a']) {
            present[ch-'a'] = true;
            total++;
          }

      for (int i = 0; i < n - 1; i++) {
        string str1 = words[i], str2 = words[i + 1];
        int j = 0, k = 0;

        while (j < str1.size() && k < str2.size() && str1[j] == str2[k])
          j++, k++;

        if (j == str1.size())
          continue;

        if (k == str2.size())      // longer word placed before its prefix
          return "";

        adj[str1[j] - 'a'].push_back(str2[k] - 'a');
        InDeg[str2[k] - 'a']++;
      }

      queue<int> q;
      for (int i = 0; i < 26; i++)
        if (present[i] && !InDeg[i])
          q.push(i);

      string ans;

      while (!q.empty()) {
        int node = q.front();
        q.pop();
        char c = 'a' + node;
        ans += c;

        for (int j = 0; j < adj[node].size(); j++) {
          InDeg[adj[node][j]]--;
          if (!InDeg[adj[node][j]])
            q.push(adj[node][j]);
        }
      }

      if (ans.size() != total)     // cycle
        return "";

      return ans;
    }
};