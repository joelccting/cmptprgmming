/**
 * CSES 1679: Course Schedule
 * Approach: Kahn's Algorithm (BFS-based Topological Sort)
 */

#include <iostream>
#include <vector>
#include <queue>

using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);


    int V, // number of classes
        E; // number of prerequisites
    vector<int> ans;
    vector<vector<int>> adj;
    vector<int> indegree;

    cin >> V >> E;
    adj.resize(V + 1);
    indegree.resize(V + 1, 0);

    for (int u, v, i = 0; i < E; ++i)
    {
        cin >> u >> v;
        adj[u].push_back(v);
        indegree[v]++;
    }

    queue<int> q;
    for (int i = 1; i <= V; ++i)
    {
        // cout << "in queue: ";
        if (!indegree[i])
        {
            q.push(i);
            // cout << i;
        }
        // cout << "\n";
    }

    while (!q.empty())
    {
        int u = q.front();
        q.pop();
        ans.push_back(u);
        for (int v : adj[u])
        {
            if (--indegree[v] == 0)
            {
                q.push(v);
            }

            // cout << v << " ";
        }
    }

    for (int i = 0; i < V; ++i)
    {
        cout << ans[i] << (i == V ? "" : " ");
    }

    return 0;
}