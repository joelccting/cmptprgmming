#include <iostream>
#include <vector>
#include <utility>
#include <bits/stdc++.h>

using namespace std;
using ll = long long;
using pii = pair<int, int>;

struct Edge {
    int v;
    int w;
};

struct adj_graph {
    vector<vector<Edge>> adj;

    adj_graph(int n) 
    {
        adj.resize(n + 1);
        graph_size = n;
    }

    void addEdge(int u, int v, int w) {
        adj[u].push_back({v, w});
        // adj[v].push_back({u, w});
    }

    ll graph_size;
};

pair<vector<ll>, vector<ll>> Dijkstra(adj_graph &g, ll src)
{
    ll n = g.graph_size;
    vector<ll> dis(n + 1, LLONG_MAX), parent(n + 1, -1);
    dis[src] = 0;
    priority_queue<pii, vector<pii>, greater<pii>> pq;
    pq.push({0, src});
    while (!pq.empty())
    {
        auto it = pq.top();
        auto d=it.first;
        auto u=it.second;
        pq.pop();
        if (d > dis[u])
            continue;
        for (auto itt : g.adj[u])
        {
            if (dis[u] < dis[itt.first] - itt.second)
            { // no overflow
                dis[itt.first] = dis[u] + itt.second;
                parent[itt.first] = u;
                pq.push({dis[itt.first], itt.first});
            }
        }
    }

    return {dis, parent};
}

int main()
{
    int n, m;
    cin >> n >> m;
    adj_graph g(n + 1);

    for (int i = 0; i < m; ++i)
    {
        int u, v, w;
        cin >> u >> v >> w;

        g.addEdge(u, v, w);
    }

    auto [dis,p]=Dijkstra(g, 1);
    for(auto it:dis){
        cout<<it<<" ";
    }

    return 0;
}