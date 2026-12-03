class Solution {
public:
    vector<int> topoSort(vector<vector<int>>& adj,
                         vector<int>& indegree,
                         vector<int>& nodes) {
        queue<int> q;
        for (int x : nodes) {
            if (indegree[x] == 0)
                q.push(x);
        }
        vector<int> ans;
        while (!q.empty()) {
            int u = q.front();
            q.pop();
            ans.push_back(u);
            for (int v : adj[u]) {
                indegree[v]--;

                if (indegree[v] == 0)
                    q.push(v);
            }
        }
        if (ans.size() != nodes.size())  return {};

        return ans;
    }

    vector<int> sortItems(int n, int m, vector<int>& group, vector<vector<int>>& beforeItems) {

        vector<vector<int>> groupItems(n + m);

        // give every ungrouped item its own group
        for (int i = 0; i < n; i++) {
            if (group[i] == -1)
                group[i] = m++;

            groupItems[group[i]].push_back(i);
        }

        vector<vector<int>> itemAdj(n);
        vector<vector<int>> groupAdj(m);

        vector<int> itemIndegree(n, 0);
        vector<int> groupIndegree(m, 0);

        // build both graphs
        for (int i = 0; i < n; i++) {
            for (int j : beforeItems[i]) {

                if (group[i] == group[j]) {
                    itemAdj[j].push_back(i);
                    itemIndegree[i]++;
                }
                else {
                    groupAdj[group[j]].push_back(group[i]);
                    groupIndegree[group[i]]++;
                }
            }
        }
        // topological sort of groups
        vector<int> groups;
        for (int i = 0; i < m; i++)
            groups.push_back(i);
        vector<int> groupOrder = topoSort(groupAdj, groupIndegree, groups);
        if (groupOrder.empty())
            return {};
        vector<int> ans;
        // topological sort of items inside each group
        for (int g : groupOrder) {
            vector<int> items =
                topoSort(itemAdj, itemIndegree, groupItems[g]);
            if (items.size() != groupItems[g].size())
                return {};
            for (int x : items)
                ans.push_back(x);
        }
        return ans;
    }
};