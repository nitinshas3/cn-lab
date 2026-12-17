#include <bits/stdc++.h>
using namespace std;

int main() {
    int V, E, src;

    cout << "Enter the number of vertices: ";
    cin >> V;

    cout << "Enter the number of edges: ";
    cin >> E;

    vector<vector<pair<int,int>>> adj(V);

    cout << "Enter edges (source destination weight):\n";

    for (int i = 0; i < E; i++) {
        int u, v, w;
        cin >> u >> v >> w;
        adj[u].push_back({v, w});
    }

    cout << "Enter the source vertex: ";
    cin >> src;

    vector<int> dist(V, INT_MAX);
    dist[src] = 0;

    // Relax edges V-1 times
    for (int i = 0; i < V-1; i++) {
        for (int u = 0; u < V; u++) {
            for (auto p : adj[u]) {
                int v = p.first, w = p.second;

                if (dist[u] != INT_MAX && dist[u] + w < dist[v])
                    dist[v] = dist[u] + w;
            }
        }
    }

    // Check negative cycle
    for (int u = 0; u < V; u++) {
        for (auto p : adj[u]) {
            int v = p.first, w = p.second;

            if (dist[u] != INT_MAX && dist[u] + w < dist[v]) {
                cout << "Negative weight cycle detected!";
                return 0;
            }
        }
    }

    cout << "\nVertex\tDistance\n";

    for (int i = 0; i < V; i++) {
        cout << i << "\t";
        if (dist[i] == INT_MAX)
            cout << "INF";
        else
            cout << dist[i];
        cout << endl;
    }

    return 0;
}