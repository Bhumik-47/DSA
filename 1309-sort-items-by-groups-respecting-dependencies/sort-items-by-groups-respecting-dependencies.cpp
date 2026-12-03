class Solution {
public:
    vector<int> topoSort(vector<vector<int>>& adj, vector<int>& ind) {
        int n = adj.size();
        queue<int> q;
        for (int i = 0; i < n; i++) {
            if (ind[i] == 0) q.push(i);
        }

        vector<int> res;
        while (!q.empty()) {
            int node = q.front();
            q.pop();
            res.push_back(node);
            for (int next : adj[node]) {
                ind[next]--;
                if (ind[next] == 0) q.push(next);
            }
        }

        return res.size() == n ? res : vector<int>{};
    }

    vector<int> sortItems(int n, int m, vector<int>& group, vector<vector<int>>& beforeItems) {
        // Assign a unique group ID to each ungrouped item
        for (int i = 0; i < n; i++) {
            if (group[i] == -1) group[i] = m++;
        }

        vector<vector<int>> adjbi(n), adjgr(m);
        vector<int> indbi(n, 0), indgr(m, 0);

        for (int i = 0; i < n; i++) {
            for (int it : beforeItems[i]) {
                // Edge: it -> i (it must come before i)
                adjbi[it].push_back(i);
                indbi[i]++;
                if (group[i] != group[it]) {
                    adjgr[group[it]].push_back(group[i]);
                    indgr[group[i]]++;
                }
            }
        }

        vector<int> itemor = topoSort(adjbi, indbi);
        vector<int> groupor = topoSort(adjgr, indgr);

        // If either graph has a cycle, no valid ordering exists
        if (itemor.empty() || groupor.empty()) return {};

        // Group the topologically sorted items by their group ID
        vector<vector<int>> orderedGroups(m);
        for (int item : itemor) {
            orderedGroups[group[item]].push_back(item);
        }

        // Build the final answer following the topological order of groups
        vector<int> ans;
        for (int g : groupor) {
            for (int item : orderedGroups[g]) {
                ans.push_back(item);
            }
        }

        return ans;
    }
};