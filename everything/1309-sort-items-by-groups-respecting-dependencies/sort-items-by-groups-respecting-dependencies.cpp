
class Solution {
public:
    vector<int> topoSort(int n, vector<vector<int>>& adj, vector<int>& indegree) {
        queue<int> q;
        vector<int> ans;

        for(int i = 0; i < n; i++) {
            if(indegree[i] == 0) {
                q.push(i);
            }
        }

        while(!q.empty()) {
            int node = q.front();
            q.pop();

            ans.push_back(node);

            for(auto it : adj[node]) {
                indegree[it]--;

                if(indegree[it] == 0) {
                    q.push(it);
                }
            }
        }

        if(ans.size() != n) return {};

        return ans;
    }

    vector<int> sortItems(int n, int m, vector<int>& group,
                          vector<vector<int>>& beforeItems) {

        // Assign unique groups to ungrouped items
        for(int i = 0; i < n; i++) {
            if(group[i] == -1) {
                group[i] = m++;
            }
        }

        // Two graphs
        vector<vector<int>> groupAdj(m + n);
        vector<vector<int>> itemAdj(n);

        vector<int> groupIndegree(m + n, 0);
        vector<int> itemIndegree(n, 0);

        // Build graphs
        for(int i = 0; i < n; i++) {
            for(auto prev : beforeItems[i]) {

                if(group[prev] == group[i]) {
                    itemAdj[prev].push_back(i);
                    itemIndegree[i]++;
                }
                else {
                    groupAdj[group[prev]].push_back(group[i]);
                    groupIndegree[group[i]]++;
                }
            }
        }

        // Topological sort of groups
        vector<int> groupOrder = topoSort(m, groupAdj, groupIndegree);

        if(groupOrder.empty()) return {};

        // Topological sort of items
        vector<int> itemOrder = topoSort(n, itemAdj, itemIndegree);

        if(itemOrder.empty()) return {};

        // Store sorted items according to their groups
        vector<vector<int>> groupedItems(m);

        for(auto item : itemOrder) {
            groupedItems[group[item]].push_back(item);
        }

        // Combine groups according to group topological order
        vector<int> ans;

        for(auto g : groupOrder) {
            for(auto item : groupedItems[g]) {
                ans.push_back(item);
            }
        }

        return ans;
    }
};
