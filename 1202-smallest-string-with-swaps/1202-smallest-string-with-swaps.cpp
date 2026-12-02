
class Solution {
public:

    // DFS to find all indices belonging to the same connected component
    void dfs(int node, vector<vector<int>>& adj,
             vector<bool>& vis, vector<int>& comp)
    {
        // Mark the current node as visited
        vis[node] = true;

        // Store the current index in the component
        comp.push_back(node);

        // Traverse all neighbours of the current node
        for(int v : adj[node])
        {
            // If the neighbour is not visited, explore it using DFS
            if(!vis[v])
                dfs(v, adj, vis, comp);
        }
    }

    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {

        int n = s.size();

        // Create an adjacency list to represent the undirected graph
        vector<vector<int>> adj(n);

        // Build the graph using the given pairs
        for(auto &p : pairs)
        {
            int x = p[0];
            int y = p[1];

            // Add edges in both directions because the graph is undirected
            adj[x].push_back(y);
            adj[y].push_back(x);
        }

        // Track which indices have already been visited
        vector<bool> vis(n, false);

        // Traverse every index to find all connected components
        for(int i = 0; i < n; i++)
        {
            // If the current index is not visited, it belongs to a new component
            if(!vis[i])
            {
                // Store all indices belonging to this connected component
                vector<int> comp;

                // Find the complete connected component using DFS
                dfs(i, adj, vis, comp);

                // Sort indices so that characters can be placed from left to right
                sort(comp.begin(), comp.end());

                // Store the characters present at these component indices
                vector<char> cr;

                for(auto &x : comp)
                {
                    cr.push_back(s[x]);
                }

                // Sort characters in ascending lexicographical order
                sort(cr.begin(), cr.end());

                // Place the smallest characters at the smallest available indices
                for(int j = 0; j < comp.size(); j++)
                {
                    s[comp[j]] = cr[j];
                }
            }
        }

        // Return the lexicographically smallest possible string
        return s;
    }
};