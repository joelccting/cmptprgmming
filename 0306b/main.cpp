// BFS
#include <iostream>
#include <vector>
#include <queue>
#include <climits>

using namespace std;

vector<vector<int>> adj;
vector<bool> vis;
vector<int> dist;

void bfs(int start)
{
    queue<int> q;
    q.push(start);
    vis[start] = true;

    while (!q.empty())
    {
        int u = q.front();
        q.pop();
        for (int v: adj[u])
        {
            if (vis[v])
            {
                continue;
            }

            vis[v] = true;
            dist[v] = dist[u] + 1;
            q.push(v);
        }
    }
}

int main()
{
    int n, // number of computers
        m, // number of networks
        a, b;

    cin >> n >> m;
    adj.resize(n + 1);
    vis.resize(n + 1);
    dist.resize(n + 1);
    dist[1] = 0;
    for (int i = 2; i <= n; ++i)
    {
        dist[i] = INT_MAX;
    }

    for (int i = 0; i < m; ++i)
    {
        cin >> a >> b;
        adj[a].push_back(b);
        adj[b].push_back(a);
    }

    bfs(1);

    cout << dist[n];

    return 0;
}