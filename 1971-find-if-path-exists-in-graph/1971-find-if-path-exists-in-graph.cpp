class Solution {
public:

 void dfs(int node,vector<int> adj[],unordered_map<int,int>&mp,int vis[]){
        vis[node]=1;
        mp[node]++;
        for(auto it:adj[node]){
            if(vis[it]!=1){
                dfs(it,adj,mp,vis);
            }
        }
    }

    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {
         vector<int> adj[n+1];
        int m=edges.size();
        int vis[n];
        for(int i=0;i<n;i++)
        vis[i]=0;
    for(int i = 0; i < m; i++)
    {
        adj[edges[i][0]].push_back(edges[i][1]);
        adj[edges[i][1]].push_back(edges[i][0]);
    }
     unordered_map<int,int>mp;
     dfs(source,adj,mp,vis);
     if(mp.find(destination)!=mp.end())
     return true;
     return false;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna