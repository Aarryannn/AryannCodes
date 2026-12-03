
class Solution {
public:
    vector<int> sortItems(int n, int m, vector<int>& group,
                          vector<vector<int>>& beforeItems) {
        
        for (int i = 0; i < n; i++) {
            if (group[i] == -1)
                group[i] = m++;
        }

        vector<vector<int>> itemGraph(n);
        vector<int> itemIndegree(n, 0);

        vector<vector<int>> groupGraph(m);
        vector<int> groupIndegree(m, 0);

        for (int i = 0; i < n; i++) {
            for (int prev : beforeItems[i]) {
                if (group[i] == group[prev]) {
                    itemGraph[prev].push_back(i);
                    itemIndegree[i]++;
                } else {
                    groupGraph[group[prev]].push_back(group[i]);
                    groupIndegree[group[i]]++;
                }
            }
        }

        auto topo = [](vector<vector<int>>& graph,
                       vector<int>& indegree) {
            queue<int> q;
            vector<int> order;

            for (int i = 0; i < indegree.size(); i++) {
                if (indegree[i] == 0)
                    q.push(i);
            }

            while (!q.empty()) {
                int u = q.front();
                q.pop();

                order.push_back(u);

                for (int v : graph[u]) {
                    if (--indegree[v] == 0)
                        q.push(v);
                }
            }

            if (order.size() != graph.size())
                return vector<int>();

            return order;
        };

        vector<int> groupOrder = topo(groupGraph, groupIndegree);
        vector<int> itemOrder = topo(itemGraph, itemIndegree);

        if (groupOrder.empty() && m > 0)
            return {};

        if (itemOrder.size() != n)
            return {};

        vector<vector<int>> groupedItems(m);

        for (int item : itemOrder)
            groupedItems[group[item]].push_back(item);

        vector<int> ans;

        for (int g : groupOrder) {
            for (int item : groupedItems[g])
                ans.push_back(item);
        }

        return ans;
    }
};
