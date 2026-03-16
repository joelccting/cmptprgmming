// DFS
#include <iostream>
#include <vector>
#include <stack>

using namespace std;

vector<vector<int>> adj;
vector<bool> vis;

#if 0 // recursion
void dfs(int u)
{
    vis[u] = true;
    for (int v : adj[u])
    {
        if (!vis[v])
        {
            dfs(v);
        }
    }
}

#else // stack
void dfs(int start)
{
    stack<int> s;
    s.push(start);
    vis[start] = true;
    while (!s.empty())
    {
        int u = s.top();
        s.pop();
        for (int v : adj[u])
        {
            if (vis[v])
            {
                continue;
            }

            vis[v] = true;
            s.push(v);
        }
    }
}
#endif

int main()
{
    int N, // number of rooms
        M, // number of devices
        a, b;

    cin >> N >> M;
    adj.resize(N + 1);
    vis.resize(N + 1);

    for (int i = 0; i < M; ++i)
    {
        cin >> a >> b;
        adj[a].push_back(b);
        adj[b].push_back(a);
    }

    dfs(1);

    for (int i = 1; i <= N; ++i)
    {
        if (vis[i] == false)
        {
            cout << "NO";
            return 0;
        }
    }

    cout << "YES";

    return 0;
}